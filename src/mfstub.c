#include <windows.h>
#include <objbase.h>
#include <oleauto.h>
static long dll_refs=0;
typedef struct { void **vtable; long ref; } Dummy;
static HRESULT STDMETHODCALLTYPE GenericStub(void *self, void *a2, void *a3, void *a4){ (void)self;(void)a2;(void)a3;(void)a4; return S_OK; }
static const GUID IID_IUnknown_ = {0,0,0,{0xC0,0,0,0,0,0,0,0x46}};
static const GUID IID_IClassFactory_ = {1,0,0,{0xC0,0,0,0,0,0,0,0x46}};
static void *dummy_vtable[64];
static HRESULT STDMETHODCALLTYPE Dummy_QI(void *self, REFIID riid, void **ppv){ (void)riid; if(!ppv) return E_POINTER; Dummy *d=(Dummy*)self; d->ref++; *ppv=d; return S_OK; }
static ULONG STDMETHODCALLTYPE Dummy_AddRef(void *self){ Dummy *d=(Dummy*)self; return (ULONG)++d->ref; }
static ULONG STDMETHODCALLTYPE Dummy_Release(void *self){ Dummy *d=(Dummy*)self; long r=--d->ref; if(r<=0){ free(d); dll_refs--; } return (ULONG)r; }
static Dummy *NewDummy(void){ Dummy *d=(Dummy*)malloc(sizeof(Dummy)); if(!d) return NULL; d->vtable=dummy_vtable; d->ref=1; dll_refs++; return d; }
static HRESULT STDMETHODCALLTYPE Slot7(void *self, void *a2, void *a3, void *a4){ (void)self;(void)a2;(void)a4; if(a3){ *(unsigned short*)a3 = 0; } return S_OK; }
static HRESULT STDMETHODCALLTYPE Slot9(void *self, void *a2, void *a3, void *a4, void *a5, void *a6){
    (void)self;(void)a2;(void)a3;(void)a4;(void)a5;
    if(a6){
        SAFEARRAYBOUND b; b.lLbound=0; b.cElements=0; SAFEARRAY *psa = SafeArrayCreate(VT_UNKNOWN, 1, &b);
        *(void**)a6 = psa;
    }
    return S_OK;
}
static void init_v(void){
    for(int i=0;i<64;i++) dummy_vtable[i]=(void*)GenericStub;
    dummy_vtable[0]=(void*)Dummy_QI; dummy_vtable[1]=(void*)Dummy_AddRef; dummy_vtable[2]=(void*)Dummy_Release;
    dummy_vtable[7]=(void*)Slot7;
    dummy_vtable[9]=(void*)Slot9;
}
typedef struct { void **vtable; long ref; } Factory;
static HRESULT STDMETHODCALLTYPE Factory_QI(void *self, REFIID riid, void **ppv){ if(!ppv) return E_POINTER; if(IsEqualGUID(riid,&IID_IClassFactory_)||IsEqualGUID(riid,&IID_IUnknown_)){ Factory *f=(Factory*)self; f->ref++; *ppv=f; return S_OK; } *ppv=NULL; return E_NOINTERFACE; }
static ULONG STDMETHODCALLTYPE Factory_AddRef(void *self){ Factory *f=(Factory*)self; return (ULONG)++f->ref; }
static ULONG STDMETHODCALLTYPE Factory_Release(void *self){ Factory *f=(Factory*)self; long r=--f->ref; if(r<=0){ free(f); dll_refs--; } return (ULONG)r; }
static HRESULT STDMETHODCALLTYPE Factory_CreateInstance(void *self, void *outer, REFIID riid, void **ppv){ (void)self;(void)riid; if(outer) return CLASS_E_NOAGGREGATION; if(!ppv) return E_POINTER; init_v(); Dummy *d=NewDummy(); if(!d) return E_OUTOFMEMORY; *ppv=d; return S_OK; }
static HRESULT STDMETHODCALLTYPE Factory_LockServer(void *self, BOOL lock){ (void)self; if(lock) dll_refs++; else dll_refs--; return S_OK; }
static void *factory_vtable[8];
static void init_f(void){ for(int i=0;i<8;i++) factory_vtable[i]=(void*)GenericStub; factory_vtable[0]=(void*)Factory_QI; factory_vtable[1]=(void*)Factory_AddRef; factory_vtable[2]=(void*)Factory_Release; factory_vtable[3]=(void*)Factory_CreateInstance; factory_vtable[4]=(void*)Factory_LockServer; }
STDAPI DllGetClassObject(REFCLSID clsid, REFIID riid, void **ppv){ (void)clsid; init_f(); init_v(); if(!ppv) return E_POINTER; if(IsEqualGUID(riid,&IID_IClassFactory_)||IsEqualGUID(riid,&IID_IUnknown_)){ Factory *f=(Factory*)malloc(sizeof(Factory)); if(!f) return E_OUTOFMEMORY; f->vtable=factory_vtable; f->ref=1; dll_refs++; *ppv=f; return S_OK; } *ppv=NULL; return E_NOINTERFACE; }
STDAPI DllCanUnloadNow(void){ return dll_refs>0?S_FALSE:S_OK; }
STDAPI DllRegisterServer(void){ return S_OK; }
STDAPI DllUnregisterServer(void){ return S_OK; }
BOOL WINAPI DllMain(HINSTANCE h, DWORD r, LPVOID v){ (void)h;(void)r;(void)v; return TRUE; }
