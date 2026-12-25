// name: Setting_bKeepLowDetailTerrain_TerrainManager_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3448 is the setting "bKeepLowDetailTerrain:TerrainManager")
// sub_14008b860 (SkyrimSE.exe 1.7.104.0, 106 bytes): compiler-generated static-initializer thunk.
// Under the allocation-tag scope (module-TLS +0x768 := 0x66) asks the registry
// singleton (sub_14019d780) to register the static descriptor object at
// 0x1420b3448 through its vfunc[1], restores the tag, then atexit()s the
// destructor stub at 0x14178e940.
// Template family: thunks differ only in these addresses.
extern "C" {
struct Registry { virtual void v0(); virtual void Register(void* obj); };
Registry* SettingT_INISettingCollection_InitCollection();               // registry singleton accessor
extern char desc_1420b3448[];               // static descriptor @ 0x1420b3448
void dtor_14178e940();                      // atexit target @ 0x14178e940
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

extern "C" void sub_14008b860()
{
    {
        TagScope s(0x66);
        SettingT_INISettingCollection_InitCollection()->Register(desc_1420b3448);
    }
    atexit(dtor_14178e940);
}
