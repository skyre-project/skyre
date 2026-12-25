// name: Setting_sGenericCraftKeywordName01_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afc60 is the setting "sGenericCraftKeywordName01")
// sub_1400715c0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Sets the module-TLS allocation-tag word (+0x768) to 0x66, asks the registry
// singleton (sub_1401499e0) to register the global object at 0x1420afc60 via its
// vfunc[1], restores the tag, then atexit()s the destructor stub at 0x14177f880.
// Template family: 100 identical thunks differing only in the
// object/dtor addresses (generated from one script).
extern "C" {
struct Registry { virtual void v0(); virtual void Register(void* obj); };
Registry* GameSettingCollection_GetSingleton();                 // singleton accessor
extern char DAT_1420afc60[];               // global object @ 0x1420afc60
void dtor_14177f880();                    // atexit target @ 0x14177f880
int atexit(void (*)());
}

// per-thread allocation-tag word at module-TLS +0x768 (defined once, selectany).
extern "C" __declspec(thread) unsigned tls_alloc_tag;

// scope guard: sets tag, restores on scope exit (gives the -2 EH-state frame)
struct TagScope {
    unsigned old;
    TagScope(unsigned v) { unsigned* p = &tls_alloc_tag; old = *p; *p = v; }
    ~TagScope() { tls_alloc_tag = old; }
};

extern "C" void sub_1400715c0()
{
    {
        TagScope s(0x66);
        GameSettingCollection_GetSingleton()->Register(DAT_1420afc60);
    }
    atexit(dtor_14177f880);
}
