// name: Setting_fTreeLoadDistance_TerrainManager_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b3430 is the setting "fTreeLoadDistance:TerrainManager")
// sub_14008bad0 (SkyrimSE.exe 1.7.104.0, 116 bytes): compiler-generated static-initializer thunk.
// Under the allocation-tag scope (module-TLS +0x768 := 0x66) asks the registry
// singleton (sub_1401b5310) to register the static descriptor object at
// 0x1420b3430 through its vfunc[1], restores the tag, then atexit()s the
// destructor stub at 0x14178ead0.
// Template family: thunks differ only in these addresses.
extern "C" {
struct Registry { virtual void v0(); virtual void Register(void* obj); };
Registry* SettingT_INIPrefSettingCollection_InitCollection();               // registry singleton accessor
extern char desc_1420b3430[];               // static descriptor @ 0x1420b3430
void dtor_14178ead0();                      // atexit target @ 0x14178ead0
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

extern "C" void sub_14008bad0()
{
    {
        TagScope s(0x66);
        SettingT_INIPrefSettingCollection_InitCollection()->Register(desc_1420b3430);
    }
    atexit(dtor_14178ead0);
}
