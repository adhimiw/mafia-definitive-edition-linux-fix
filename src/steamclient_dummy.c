#include <windows.h>
#include <stdio.h>
#include <stdarg.h>
#include <string.h>
static void logfmt(const char *fmt, ...){ (void)fmt; }
typedef struct Obj { void **vtable; long kind; long ref; } Obj;
static void *client_vt[64];
static void *generic_vt[64];
static Obj* NewObj(long kind, void **vt){ Obj *o=(Obj*)malloc(sizeof(Obj)); if(!o) return NULL; o->vtable=vt; o->kind=kind; o->ref=1; return o; }
static long long __stdcall Gen0(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=0 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); if(o&&o->kind==1) return 76561198000000001ULL; if(o&&o->kind==109) return 1700000000; return 0; }
static long long __stdcall Gen1(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=1 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); if(o&&o->kind==1) return 1; if(o&&o->kind==109) return 1030840; return 0; }
static long long __stdcall Gen2(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=2 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); if(o&&o->kind==109) return (long long)"english"; if(o&&o->kind==130) return 1; if(o&&o->kind==1){ if(a2) *(unsigned int*)a2=1; return (long long)"AnkerGames"; } return 0; }
static long long __stdcall Gen3(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=3 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen4(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=4 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen5(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=5 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen6(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=6 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen7(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=7 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen8(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=8 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen9(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=9 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); if(o&&o->kind==109) { if(a3) *(void**)a3=(void*)0; return 1030840; } return 0; }
static long long __stdcall Gen10(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=10 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen11(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=11 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen12(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=12 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen13(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=13 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen14(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=14 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen15(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=15 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen16(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=16 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen17(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=17 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen18(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=18 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen19(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=19 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen20(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=20 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen21(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=21 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen22(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=22 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen23(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=23 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen24(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=24 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen25(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=25 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen26(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=26 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen27(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=27 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen28(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=28 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen29(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=29 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen30(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=30 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen31(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=31 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen32(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=32 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen33(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=33 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen34(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=34 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen35(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=35 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen36(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=36 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen37(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=37 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen38(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=38 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen39(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=39 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen40(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=40 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen41(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=41 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen42(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=42 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen43(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=43 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen44(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=44 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen45(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=45 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen46(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=46 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen47(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=47 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen48(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=48 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen49(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=49 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen50(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=50 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen51(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=51 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen52(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=52 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen53(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=53 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen54(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=54 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen55(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=55 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen56(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=56 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen57(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=57 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen58(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=58 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen59(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=59 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen60(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=60 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen61(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=61 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen62(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=62 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static long long __stdcall Gen63(void *self, void *a2, void *a3, void *a4, void *a5){ Obj*o=(Obj*)self; logfmt("gen ret=%p kind=%ld slot=63 this=%p a2=%p a3=%p a4=%p a5=%p\n", __builtin_return_address(0), o?o->kind:-1, self,a2,a3,a4,a5); return 0; }
static void* __stdcall CGen0(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=0 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+0, generic_vt); }
static void* __stdcall CGen1(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=1 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+1, generic_vt); }
static void* __stdcall CGen2(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=2 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+2, generic_vt); }
static void* __stdcall CGen3(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=3 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+3, generic_vt); }
static void* __stdcall CGen4(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=4 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+4, generic_vt); }
static void* __stdcall CGen5(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=5 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+5, generic_vt); }
static void* __stdcall CGen6(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=6 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+6, generic_vt); }
static void* __stdcall CGen7(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=7 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+7, generic_vt); }
static void* __stdcall CGen8(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=8 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+8, generic_vt); }
static void* __stdcall CGen9(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=9 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+9, generic_vt); }
static void* __stdcall CGen10(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=10 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+10, generic_vt); }
static void* __stdcall CGen11(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=11 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+11, generic_vt); }
static void* __stdcall CGen12(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=12 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+12, generic_vt); }
static void* __stdcall CGen13(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=13 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+13, generic_vt); }
static void* __stdcall CGen14(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=14 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+14, generic_vt); }
static void* __stdcall CGen15(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=15 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+15, generic_vt); }
static void* __stdcall CGen16(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=16 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+16, generic_vt); }
static void* __stdcall CGen17(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=17 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+17, generic_vt); }
static void* __stdcall CGen18(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=18 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+18, generic_vt); }
static void* __stdcall CGen19(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=19 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+19, generic_vt); }
static void* __stdcall CGen20(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=20 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+20, generic_vt); }
static void* __stdcall CGen21(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=21 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+21, generic_vt); }
static void* __stdcall CGen22(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=22 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+22, generic_vt); }
static void* __stdcall CGen23(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=23 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+23, generic_vt); }
static void* __stdcall CGen24(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=24 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+24, generic_vt); }
static void* __stdcall CGen25(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=25 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+25, generic_vt); }
static void* __stdcall CGen26(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=26 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+26, generic_vt); }
static void* __stdcall CGen27(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=27 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+27, generic_vt); }
static void* __stdcall CGen28(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=28 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+28, generic_vt); }
static void* __stdcall CGen29(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=29 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+29, generic_vt); }
static void* __stdcall CGen30(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=30 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+30, generic_vt); }
static void* __stdcall CGen31(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=31 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+31, generic_vt); }
static void* __stdcall CGen32(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=32 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+32, generic_vt); }
static void* __stdcall CGen33(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=33 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+33, generic_vt); }
static void* __stdcall CGen34(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=34 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+34, generic_vt); }
static void* __stdcall CGen35(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=35 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+35, generic_vt); }
static void* __stdcall CGen36(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=36 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+36, generic_vt); }
static void* __stdcall CGen37(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=37 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+37, generic_vt); }
static void* __stdcall CGen38(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=38 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+38, generic_vt); }
static void* __stdcall CGen39(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=39 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+39, generic_vt); }
static void* __stdcall CGen40(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=40 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+40, generic_vt); }
static void* __stdcall CGen41(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=41 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+41, generic_vt); }
static void* __stdcall CGen42(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=42 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+42, generic_vt); }
static void* __stdcall CGen43(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=43 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+43, generic_vt); }
static void* __stdcall CGen44(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=44 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+44, generic_vt); }
static void* __stdcall CGen45(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=45 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+45, generic_vt); }
static void* __stdcall CGen46(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=46 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+46, generic_vt); }
static void* __stdcall CGen47(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=47 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+47, generic_vt); }
static void* __stdcall CGen48(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=48 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+48, generic_vt); }
static void* __stdcall CGen49(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=49 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+49, generic_vt); }
static void* __stdcall CGen50(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=50 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+50, generic_vt); }
static void* __stdcall CGen51(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=51 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+51, generic_vt); }
static void* __stdcall CGen52(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=52 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+52, generic_vt); }
static void* __stdcall CGen53(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=53 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+53, generic_vt); }
static void* __stdcall CGen54(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=54 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+54, generic_vt); }
static void* __stdcall CGen55(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=55 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+55, generic_vt); }
static void* __stdcall CGen56(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=56 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+56, generic_vt); }
static void* __stdcall CGen57(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=57 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+57, generic_vt); }
static void* __stdcall CGen58(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=58 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+58, generic_vt); }
static void* __stdcall CGen59(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=59 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+59, generic_vt); }
static void* __stdcall CGen60(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=60 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+60, generic_vt); }
static void* __stdcall CGen61(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=61 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+61, generic_vt); }
static void* __stdcall CGen62(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=62 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+62, generic_vt); }
static void* __stdcall CGen63(void *self, void *a2, void *a3, void *a4){ logfmt("client slot=63 a2=%p a3=%p a4=%s\n",a2,a3,a4?(char*)a4:"(null)"); return NewObj(100+63, generic_vt); }
static long long __stdcall C_CreateSteamPipe(void *self){ logfmt("client CreateSteamPipe\n"); return 1; }
static long long __stdcall C_BReleaseSteamPipe(void *self, void *pipe){ logfmt("client BReleaseSteamPipe pipe=%p\n",pipe); return 1; }
static long long __stdcall C_ConnectToGlobalUser(void *self, void *pipe){ logfmt("client ConnectToGlobalUser pipe=%p\n",pipe); return 1; }
static long long __stdcall C_CreateLocalUser(void *self, void *ppipe, long long t){ logfmt("client CreateLocalUser\n"); if(ppipe) *(void**)ppipe=(void*)1; return 1; }
static long long __stdcall C_BShutdown(void *self, void *pipe){ logfmt("client BShutdownIfAllPipesClosed pipe=%p\n",pipe); return 1; }
static void* __stdcall C_GetISteamUser(void *self, void *pipe, void *user, void *ver){ logfmt("client GetISteamUser ver=%s\n", ver?(char*)ver:"(null)"); return NewObj(1, generic_vt); }
static void* __stdcall C_GetISteamGameServer(void *self, void *pipe, void *user, void *ver){ logfmt("client GetISteamGameServer ver=%s\n", ver?(char*)ver:"(null)"); return NewObj(2, generic_vt); }
static void init_vts(void){
 generic_vt[0]=(void*)Gen0;
 generic_vt[1]=(void*)Gen1;
 generic_vt[2]=(void*)Gen2;
 generic_vt[3]=(void*)Gen3;
 generic_vt[4]=(void*)Gen4;
 generic_vt[5]=(void*)Gen5;
 generic_vt[6]=(void*)Gen6;
 generic_vt[7]=(void*)Gen7;
 generic_vt[8]=(void*)Gen8;
 generic_vt[9]=(void*)Gen9;
 generic_vt[10]=(void*)Gen10;
 generic_vt[11]=(void*)Gen11;
 generic_vt[12]=(void*)Gen12;
 generic_vt[13]=(void*)Gen13;
 generic_vt[14]=(void*)Gen14;
 generic_vt[15]=(void*)Gen15;
 generic_vt[16]=(void*)Gen16;
 generic_vt[17]=(void*)Gen17;
 generic_vt[18]=(void*)Gen18;
 generic_vt[19]=(void*)Gen19;
 generic_vt[20]=(void*)Gen20;
 generic_vt[21]=(void*)Gen21;
 generic_vt[22]=(void*)Gen22;
 generic_vt[23]=(void*)Gen23;
 generic_vt[24]=(void*)Gen24;
 generic_vt[25]=(void*)Gen25;
 generic_vt[26]=(void*)Gen26;
 generic_vt[27]=(void*)Gen27;
 generic_vt[28]=(void*)Gen28;
 generic_vt[29]=(void*)Gen29;
 generic_vt[30]=(void*)Gen30;
 generic_vt[31]=(void*)Gen31;
 generic_vt[32]=(void*)Gen32;
 generic_vt[33]=(void*)Gen33;
 generic_vt[34]=(void*)Gen34;
 generic_vt[35]=(void*)Gen35;
 generic_vt[36]=(void*)Gen36;
 generic_vt[37]=(void*)Gen37;
 generic_vt[38]=(void*)Gen38;
 generic_vt[39]=(void*)Gen39;
 generic_vt[40]=(void*)Gen40;
 generic_vt[41]=(void*)Gen41;
 generic_vt[42]=(void*)Gen42;
 generic_vt[43]=(void*)Gen43;
 generic_vt[44]=(void*)Gen44;
 generic_vt[45]=(void*)Gen45;
 generic_vt[46]=(void*)Gen46;
 generic_vt[47]=(void*)Gen47;
 generic_vt[48]=(void*)Gen48;
 generic_vt[49]=(void*)Gen49;
 generic_vt[50]=(void*)Gen50;
 generic_vt[51]=(void*)Gen51;
 generic_vt[52]=(void*)Gen52;
 generic_vt[53]=(void*)Gen53;
 generic_vt[54]=(void*)Gen54;
 generic_vt[55]=(void*)Gen55;
 generic_vt[56]=(void*)Gen56;
 generic_vt[57]=(void*)Gen57;
 generic_vt[58]=(void*)Gen58;
 generic_vt[59]=(void*)Gen59;
 generic_vt[60]=(void*)Gen60;
 generic_vt[61]=(void*)Gen61;
 generic_vt[62]=(void*)Gen62;
 generic_vt[63]=(void*)Gen63;
 client_vt[0]=(void*)CGen0;
 client_vt[1]=(void*)CGen1;
 client_vt[2]=(void*)CGen2;
 client_vt[3]=(void*)CGen3;
 client_vt[4]=(void*)CGen4;
 client_vt[5]=(void*)CGen5;
 client_vt[6]=(void*)CGen6;
 client_vt[7]=(void*)CGen7;
 client_vt[8]=(void*)CGen8;
 client_vt[9]=(void*)CGen9;
 client_vt[10]=(void*)CGen10;
 client_vt[11]=(void*)CGen11;
 client_vt[12]=(void*)CGen12;
 client_vt[13]=(void*)CGen13;
 client_vt[14]=(void*)CGen14;
 client_vt[15]=(void*)CGen15;
 client_vt[16]=(void*)CGen16;
 client_vt[17]=(void*)CGen17;
 client_vt[18]=(void*)CGen18;
 client_vt[19]=(void*)CGen19;
 client_vt[20]=(void*)CGen20;
 client_vt[21]=(void*)CGen21;
 client_vt[22]=(void*)CGen22;
 client_vt[23]=(void*)CGen23;
 client_vt[24]=(void*)CGen24;
 client_vt[25]=(void*)CGen25;
 client_vt[26]=(void*)CGen26;
 client_vt[27]=(void*)CGen27;
 client_vt[28]=(void*)CGen28;
 client_vt[29]=(void*)CGen29;
 client_vt[30]=(void*)CGen30;
 client_vt[31]=(void*)CGen31;
 client_vt[32]=(void*)CGen32;
 client_vt[33]=(void*)CGen33;
 client_vt[34]=(void*)CGen34;
 client_vt[35]=(void*)CGen35;
 client_vt[36]=(void*)CGen36;
 client_vt[37]=(void*)CGen37;
 client_vt[38]=(void*)CGen38;
 client_vt[39]=(void*)CGen39;
 client_vt[40]=(void*)CGen40;
 client_vt[41]=(void*)CGen41;
 client_vt[42]=(void*)CGen42;
 client_vt[43]=(void*)CGen43;
 client_vt[44]=(void*)CGen44;
 client_vt[45]=(void*)CGen45;
 client_vt[46]=(void*)CGen46;
 client_vt[47]=(void*)CGen47;
 client_vt[48]=(void*)CGen48;
 client_vt[49]=(void*)CGen49;
 client_vt[50]=(void*)CGen50;
 client_vt[51]=(void*)CGen51;
 client_vt[52]=(void*)CGen52;
 client_vt[53]=(void*)CGen53;
 client_vt[54]=(void*)CGen54;
 client_vt[55]=(void*)CGen55;
 client_vt[56]=(void*)CGen56;
 client_vt[57]=(void*)CGen57;
 client_vt[58]=(void*)CGen58;
 client_vt[59]=(void*)CGen59;
 client_vt[60]=(void*)CGen60;
 client_vt[61]=(void*)CGen61;
 client_vt[62]=(void*)CGen62;
 client_vt[63]=(void*)CGen63;
 client_vt[0]=(void*)C_CreateSteamPipe;
 client_vt[1]=(void*)C_BReleaseSteamPipe;
 client_vt[2]=(void*)C_ConnectToGlobalUser;
 client_vt[3]=(void*)C_CreateLocalUser;
 client_vt[4]=(void*)C_BShutdown;
 client_vt[5]=(void*)C_GetISteamUser;
 client_vt[6]=(void*)C_GetISteamGameServer;
}
__declspec(dllexport) void* __stdcall CreateInterface(const char *ver, int *ret){ static int inited=0; if(!inited){ init_vts(); inited=1; } logfmt("CreateInterface ver=%s\n", ver?ver:"(null)"); if(ret) *ret=0; if(ver && strncmp(ver,"SteamClient",11)==0) return NewObj(0, client_vt); return NewObj(9, generic_vt); }
__declspec(dllexport) void* __stdcall SteamInternal_CreateInterface(const char *ver, int *ret){ return CreateInterface(ver, ret); }
BOOL WINAPI DllMain(HINSTANCE h, DWORD r, LPVOID v){ (void)h;(void)r;(void)v; return TRUE; }
