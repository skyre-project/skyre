// name: Setting_fMagicTelekinesisComplexMaxForce_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab2e0 is the setting "fMagicTelekinesisComplexMaxForce")
// sub_140067300 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Under the allocation-tag scope (module-TLS +0x768 := 0x66) asks the registry
// singleton (sub_1401499e0) to register the static descriptor object at
// 0x1420ab2e0 through its vfunc[1], restores the tag, then atexit()s the
// destructor stub at 0x141778990.
// Template family (m23d header): all thunks differ only in these two addresses.
extern "C" {
struct Registry { virtual void v0(); virtual void Register(void* obj); };
Registry* GameSettingCollection_GetSingleton();               // registry singleton accessor
extern char desc_1420ab2e0[];               // static descriptor @ 0x1420ab2e0
void dtor_141778990();                      // atexit target @ 0x141778990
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

extern "C" void sub_140067300()
{
    {
        TagScope s(0x66);
        GameSettingCollection_GetSingleton()->Register(desc_1420ab2e0);
    }
    atexit(dtor_141778990);
}
