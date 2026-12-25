// name: Setting_fZKeyComplexHelperWeightMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa140 is the setting "fZKeyComplexHelperWeightMin")
// sub_1400619f0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Sets the module-TLS allocation-tag word (+0x768) to 0x66, asks the registry
// singleton (sub_1401499e0) to register the global object at 0x1420aa140 via its
// vfunc[1], restores the tag, then atexit()s the destructor stub at 0x141774e30.
// Template family: 100 identical thunks differing only in the
// object/dtor addresses (generated from one script).
#include "global_names.h"  // global names
extern "C" {
struct Registry { virtual void v0(); virtual void Register(void* obj); };
Registry* GameSettingCollection_GetSingleton();               // singleton accessor
extern char DAT_1420aa140[];               // global object @ 0x1420aa140
void dtor_141774e30();                  // atexit target @ 0x141774e30
int atexit(void (*)());
}

// retail: per-thread allocation-tag word at module-TLS +0x768 (defined once, selectany).
extern "C" __declspec(thread) unsigned tls_alloc_tag;

// scope guard: sets tag, restores on scope exit (gives the -2 EH-state frame)
struct TagScope {
    unsigned old;
    TagScope(unsigned v) { unsigned* p = &tls_alloc_tag; old = *p; *p = v; }
    ~TagScope() { tls_alloc_tag = old; }
};

extern "C" void sub_1400619f0()
{
    {
        TagScope s(0x66);
        GameSettingCollection_GetSingleton()->Register(Setting_fZKeyComplexHelperWeightMin);
    }
    atexit(dtor_141774e30);
}
