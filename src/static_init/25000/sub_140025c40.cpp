// name: Setting_fAIAcquireObjectDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f870 is the setting "fAIAcquireObjectDistance")
// sub_140025c40 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Sets the module-TLS allocation-tag word (+0x768) to 0x66, asks the registry
// singleton (sub_1401499e0) to register the global object at 0x14209f870 via its
// vfunc[1], restores the tag, then atexit()s the destructor stub at 0x14174f220.
// Template family: the same code with other addresses.
extern "C" {
struct Registry { virtual void v0(); virtual void Register(void* obj); };
Registry* GameSettingCollection_GetSingleton();             // singleton accessor
extern char g_14209f870[];             // global object @ 0x14209f870
void dtor_14174f220();                // atexit target @ 0x14174f220
int atexit(void (*)());
}

// retail: the per-thread allocation-tag word at module-TLS +0x768 (single shared slot,
// selectany: folded by the linker with every other definition of the tag word).
extern "C" __declspec(thread) unsigned tls_alloc_tag;

// scope guard: sets tag, restores on scope exit (gives the -2 EH-state frame)
struct TagScope {
    unsigned old;
    TagScope(unsigned v) { unsigned* p = &tls_alloc_tag; old = *p; *p = v; }
    ~TagScope() { tls_alloc_tag = old; }
};

extern "C" void sub_140025c40()
{
    {
        TagScope s(0x66);
        GameSettingCollection_GetSingleton()->Register(g_14209f870);
    }
    atexit(dtor_14174f220);
}
