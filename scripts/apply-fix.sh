#!/usr/bin/env bash
# Apply the Mafia: Definitive Edition (1030840) Linux launch fix to a Wine/Proton prefix.
# Usage: ./apply-fix.sh <prefix_dir> <proton_dir> [game_dir]
#   prefix_dir: Wine prefix (contains drive_c/) — game must be closed
#   proton_dir: GE-Proton10-23 directory (recommended)
#   game_dir:   optional, game install dir (for videoconfig path info only)
set -euo pipefail
PFX="${1:?usage: apply-fix.sh <prefix> <proton> [game_dir]}"
PROTON="${2:?usage: apply-fix.sh <prefix> <proton> [game_dir]}"
HERE="$(cd "$(dirname "$0")/.." && pwd)"
export WINEPREFIX="$PFX" WINEDEBUG=-all
WINE="$PROTON/files/bin/wine"
[ -x "$WINE" ] || { echo "no wine at $WINE" >&2; exit 1; }
"$PROTON/files/bin/wineserver" -k 2>/dev/null || true
sleep 1

# 1) stub DLLs
cp -a "$HERE/dlls/mftrans_stub.dll" "$PFX/drive_c/windows/system32/mftrans_stub.dll"
rm -f "$PFX/drive_c/windows/system32/wintrust.dll"
cp -a "$HERE/dlls/wintrust.dll" "$PFX/drive_c/windows/system32/wintrust.dll"
mkdir -p "$PFX/drive_c/Program Files (x86)/Steam"
cp -a "$HERE/dlls/steamclient_proxy.dll" "$PFX/drive_c/Program Files (x86)/Steam/steamclient_proxy.dll"

# 2) native d3dcompiler_47 via winetricks (Mozilla fxc2 builds)
WINEPREFIX="$PFX" WINEARCH=win64 WINE="$WINE" WINESERVER="$PROTON/files/bin/wineserver" \
  winetricks -q d3dcompiler_47 || echo "WARN: winetricks d3dcompiler_47 failed, continuing"

# 3) registry (use wine64 when available so HKLM lands in the 64-bit view, not Wow6432Node)
WINE64="$PROTON/files/bin/wine64"; [ -x "$WINE64" ] || WINE64="$WINE"
"$WINE64" reg add "HKLM\\Software\\Classes\\CLSID\\{cf2fe956-b425-4a32-bd24-c142e55d244d}" /ve /d "MF Transcode Policy Set" /f
"$WINE64" reg add "HKLM\\Software\\Classes\\CLSID\\{cf2fe956-b425-4a32-bd24-c142e55d244d}\\InprocServer32" /ve /d "C:\\windows\\system32\\mftrans_stub.dll" /f
"$WINE64" reg add "HKLM\\Software\\Classes\\CLSID\\{cf2fe956-b425-4a32-bd24-c142e55d244d}\\InprocServer32" /v ThreadingModel /d Both /f
"$WINE64" reg add "HKCU\\Software\\Valve\\Steam\\ActiveProcess" /v SteamClientDll64 /d "C:\\Program Files (x86)\\Steam\\steamclient_proxy.dll" /f
"$WINE64" reg add "HKCU\\Software\\Wine\\DllOverrides" /v wintrust /d native /f
"$WINE64" reg add "HKCU\\Software\\Wine\\DllOverrides" /v "*d3dcompiler_47" /d native /f
"$PROTON/files/bin/wineserver" -w 2>/dev/null || true

# 4) pre-create videoconfig.cfg (old protonfix requirement)
SAVEDIR="$PFX/drive_c/users/steamuser/My Documents/My Games/Mafia Definitive Edition/Saves"
mkdir -p "$SAVEDIR"
[ -f "$SAVEDIR/videoconfig.cfg" ] || printf -- "-6 0 1920 1080 0 0 0 0 0" > "$SAVEDIR/videoconfig.cfg"

echo "Fix applied to $PFX"
echo "Launch with:"
echo "  GAMEID=umu-1030840 PROTON_USE_SECCOMP=1 WINEDLLOVERRIDES=wintrust=n WINEPREFIX='$PFX' PROTONPATH='$PROTON' umu-run '<game dir>/mafiadefinitiveedition.exe'"
