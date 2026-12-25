// name: Setting_sCreated_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0098 is the setting "sCreated")
// sub_14006efb0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Under the allocation-tag scope (module-TLS +0x768 := 0x66) asks the registry
// singleton (sub_1401499e0) to register the static object at 0x1420b0098
// (.data) through its vfunc[1], restores the tag, then atexit()s the
// destructor stub at 0x14177dd50.
// Template family (m25d header): all 100 thunks differ only in these two addresses.
#include "global_names.h"  // global names
extern "C" {
struct Registry { virtual void v0(); virtual void Register(void* obj); };
Registry* GameSettingCollection_GetSingleton();               // registry singleton accessor
extern char DAT_1420b0098[];               // static object @ 0x1420b0098
void dtor_14177dd50();                      // atexit target @ 0x14177dd50
int atexit(void (*)());
}

// per-thread allocation-tag word at module-TLS +0x768 (single slot in retail)
extern "C" __declspec(thread) unsigned tls_alloc_tag;

// scope guard: sets the tag, restores on scope exit (gives the -2 EH frame)
struct TagScope {
    unsigned old;
    TagScope(unsigned v) { unsigned* p = &tls_alloc_tag; old = *p; *p = v; }
    ~TagScope() { tls_alloc_tag = old; }
};

extern "C" void sub_14006efb0()
{
    {
        TagScope s(0x66);
        GameSettingCollection_GetSingleton()->Register(Setting_sCreated);
    }
    atexit(dtor_14177dd50);
}
