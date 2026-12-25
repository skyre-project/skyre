// name: Setting_fGrassMinStartFadeDistance_Grass_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420793b0 is the setting "fGrassMinStartFadeDistance:Grass")
// sub_1400108b0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Sets the module-TLS allocation-tag word (+0x768) to 0x66, asks the registry
// singleton (sub_1401b5310) to register the global object at 0x1420793b0 via its
// vfunc[1], restores the tag, then atexit()s the destructor stub at 0x141742050.
// Template family: the same code with other addresses.
extern "C" {
struct Registry { virtual void v0(); virtual void Register(void* obj); };
Registry* SettingT_INIPrefSettingCollection_InitCollection();             // singleton accessor
extern char g_1420793b0[];             // global object @ 0x1420793b0
void dtor_141742050();                // atexit target @ 0x141742050
int atexit(void (*)());
}

// retail: the per-thread allocation-tag word at module-TLS +0x768 (single shared slot,
// one for the whole program).
extern "C" __declspec(thread) unsigned tls_alloc_tag;

// scope guard: sets tag, restores on scope exit (gives the -2 EH-state frame)
struct TagScope {
    unsigned old;
    TagScope(unsigned v) { unsigned* p = &tls_alloc_tag; old = *p; *p = v; }
    ~TagScope() { tls_alloc_tag = old; }
};

extern "C" void sub_1400108b0()
{
    {
        TagScope s(0x66);
        SettingT_INIPrefSettingCollection_InitCollection()->Register(g_1420793b0);
    }
    atexit(dtor_141742050);
}
