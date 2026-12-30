# Mafia: Definitive Edition — Linux/Proton launch fix

Mafia: Definitive Edition (Steam app **1030840**, v1.0.0.1 build) dies
silently on Linux under Wine/Proton: the exe exits with no window.
This repo contains the small stub DLLs and registry changes that make
it launch (verified with GE-Proton10-23 and GE-Proton11-19 via umu).

> This is the Mafia 1 remake ("Definitive Edition"), app 1030840.
> Mafia II: Definitive Edition is app 1030830 and has its own fix
> (`protontricks physx`) in umu-protonfixes.

## What the error is

Three problems stacked on top of each other. The exe exits (code 5)
with no window and no dialog:

1. **Missing Media Foundation COM class.**
   The engine calls `CoCreateInstance({cf2fe956-b425-4a32-bd24-c142e55d244d},
   IID {9471ba93-4183-40bb-89d8-9fb8b5372836})` (an
   `IMFTranscodePolicySet`-family class). It is not implemented by
   Wine's mfplat/mf and not present in native Windows 7 MF dlls
   either, so COM returns "class not registered" and the engine then
   crashes in its own registry/hashmap cleanup
   (access violation reading a NULL bucket array).
2. **Steamworks signature check.**
   The game verifies the signature of `steamclient64.dll`.
   Wine's copy fails that verification and startup aborts.
3. **No Steam client.**
   Steamworks then tries to load `steamclient64.dll` and talk to a
   Steam client. With no client available `SteamAPI_Init()` fails:

   ```
   [S_API FAIL] SteamAPI_Init() failed :
   unable to locate a running instance of Steam, or a local steamclient64.dll
   ```

Also: `launcher.exe` (the 2K launcher) dies silently on Linux.
Launch `mafiadefinitiveedition.exe` directly.

## The fix

All inside the Wine prefix (no game files are patched):

| File | Where it goes | Why |
|---|---|---|
| `dlls/mftrans_stub.dll` | `drive_c/windows/system32/` | COM stub registering `{cf2fe956-...}`. Answers the game's calls, incl. an empty SAFEARRAY for enumeration (vtable slot 9), zeroing a WORD out-param (slot 7). Source: `src/mfstub.c` |
| `dlls/wintrust.dll` | `drive_c/windows/system32/` (replace symlink) + `wintrust=native` DLL override | Signature check passes |
| `dlls/steamclient_proxy.dll` | `drive_c/Program Files (x86)/Steam/` + registry `SteamClientDll64` pointing at it | Fake Steam client so `SteamAPI_Init()` succeeds. Source: `src/steamclient_dummy.c`. **Do not rename it to `steamclient64.dll`** — Wine hijacks that filename |
| `d3dcompiler_47.dll` (native) | via `winetricks d3dcompiler_47` | Shader compiler the old builds expect |

Registry (HKLM/64-bit view — use **`wine64 reg`** or the entry lands
in `Wow6432Node` where the 64-bit game can't see it):

```reg
[HKEY_LOCAL_MACHINE\Software\Classes\CLSID\{cf2fe956-b425-4a32-bd24-c142e55d244d}]
@="MF Transcode Policy Set"
[HKEY_LOCAL_MACHINE\Software\Classes\CLSID\{cf2fe956-b425-4a32-bd24-c142e55d244d}\InprocServer32]
@="C:\\windows\\system32\\mftrans_stub.dll"
"ThreadingModel"="Both"

; HKCU\Software\Valve\Steam\ActiveProcess
"SteamClientDll64"="C:\\Program Files (x86)\\Steam\\steamclient_proxy.dll"

; HKCU\Software\Wine\DllOverrides
"wintrust"="native"
"*d3dcompiler_47"="native"
```

Plus the old protonfix essentials: `PROTON_USE_SECCOMP=1`, launch
`mafiadefinitiveedition.exe` directly, and a pre-created
`videoconfig.cfg` (`-6 0 1920 1080 0 0 0 0 0` works; the game
rewrites it on first run).

Verified working combination: **GE-Proton10-23**. (GE-Proton11-19's
Wine 11 crashes inside the steamclient proxy, so pin GE10-23.)

## Quick install (umu / AnkerGames style prefix)

```bash
./scripts/apply-fix.sh "/path/to/prefix" "/path/to/GE-Proton10-23"
```

Then launch:

```bash
cd "/path/to/Mafia Definitive Edition"
GAMEID=umu-1030840 PROTON_USE_SECCOMP=1 WINEDLLOVERRIDES=wintrust=n \
WINEPREFIX="/path/to/prefix" PROTONPATH="/path/to/GE-Proton10-23" \
umu-run "/path/to/Mafia Definitive Edition/mafiadefinitiveedition.exe"
```

### AnkerGames (per-game settings)

1. Pin the game's runtime to GE-Proton10-23
   (`library.json`: `games["985"].compatibility_runtime =
   {"kind":"umu","proton_path":".../GE-Proton10-23"}`).
2. Per-game launch env (`preferences.json` → `game_launch["985"]`):
   `PROTON_USE_SECCOMP=1`, `WINEDLLOVERRIDES=wintrust=n`.
3. Anker launches `launcher.exe` by default and that dies silently
   on Linux, so point that name at the game:
   `mv launcher.exe launcher.exe.orig && ln mafiadefinitiveedition.exe launcher.exe`
   (hardlink; undo by swapping back), or use the
   `mafiadefinitiveedition.exe` launch profile in AnkerGames.

## Building the stubs yourself

```bash
x86_64-w64-mingw32-gcc -shared -o mftrans_stub.dll src/mfstub.c
x86_64-w64-mingw32-gcc -shared -o steamclient_proxy.dll src/steamclient_dummy.c
```

Prebuilt DLLs are in `dlls/` (built with mingw-w64 on Linux).

## Notes / status

- ProtonDB reports for the *current* Steam build (2K launcher
  removed) work without this. This fix targets the older v1.0.0.1
  build (still shipped by some libraries).
- A matching gamefix script is proposed in
  open-wine-components/umu-protonfixes (see that PR).
- SteamDB data is auto-synced from Steam and not manually editable
  (their GitHub issue tracker is archived), so there is nothing to
  update there for this fix.

## AnkerGames verified launch (2026-12-30)

Verified launching from AnkerGames' own route (its `launcher.exe`
profile, hardlinked to the game exe, with the game's prefix pinned
to GE-Proton10-23 via `compatibility_runtime` and per-game env
`PROTON_USE_SECCOMP=1`, `WINEDLLOVERRIDES=wintrust=n`): the game
reaches the intro cutscene. Note `wintrust.dll` here is rebuilt
with the full Wine export list (127 exports, incl.
`WintrustAddActionID` at ordinal 116) — earlier partial stubs
abort under some Proton versions.

## Upstream submissions

- protonfixes (umu/GE-Proton): https://github.com/open-wine-components/umu-protonfixes/pull/724
  (`gamefixes-steam/1030840.py` implementing the steps above)
- SteamDB detection (Illusion Engine via `sds_retail/`):
  https://github.com/SteamDatabase/FileDetectionRuleSets/pull/951
- Valve Proton itself: no PR — Valve's repo bans LLM/AI contributions
  (`AGENTS.md`), and this fix does not belong in Wine/Proton proper.
- SteamDB app data: auto-synced from Steam; their GitHub issue
  tracker is archived and data is not manually editable.
