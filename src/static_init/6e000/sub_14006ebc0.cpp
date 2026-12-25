// name: Setting_sContainerItemsTitle_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad560 is the setting "sContainerItemsTitle")
// sub_14006ebc0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Under the allocation-tag scope (module-TLS +0x768 := 0x66) asks the registry
// singleton (sub_1401499e0) to register the static object at 0x1420ad560
// (.data) through its vfunc[1], restores the tag, then atexit()s the
// destructor stub at 0x14177da80.
// Template family (m25d header): all 100 thunks differ only in these two addresses.
extern "C" {
struct Registry { virtual void v0(); virtual void Register(void* obj); };
Registry* GameSettingCollection_GetSingleton();               // registry singleton accessor
extern char DAT_1420ad560[];               // static object @ 0x1420ad560
void dtor_14177da80();                      // atexit target @ 0x14177da80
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

extern "C" void sub_14006ebc0()
{
    {
        TagScope s(0x66);
        GameSettingCollection_GetSingleton()->Register(DAT_1420ad560);
    }
    atexit(dtor_14177da80);
}
