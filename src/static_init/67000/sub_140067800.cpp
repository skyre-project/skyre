// name: Setting_fMagicTelekinesisMaxForce_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab280 is the setting "fMagicTelekinesisMaxForce")
// sub_140067800 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Under the allocation-tag scope (module-TLS +0x768 := 0x66) asks the registry
// singleton (sub_1401499e0) to register the static descriptor object at
// 0x1420ab280 through its vfunc[1], restores the tag, then atexit()s the
// destructor stub at 0x141778cb0.
// Template family (m23d header): all thunks differ only in these two addresses.
extern "C" {
struct Registry { virtual void v0(); virtual void Register(void* obj); };
Registry* GameSettingCollection_GetSingleton();               // registry singleton accessor
extern char desc_1420ab280[];               // static descriptor @ 0x1420ab280
void dtor_141778cb0();                      // atexit target @ 0x141778cb0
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

extern "C" void sub_140067800()
{
    {
        TagScope s(0x66);
        GameSettingCollection_GetSingleton()->Register(desc_1420ab280);
    }
    atexit(dtor_141778cb0);
}
