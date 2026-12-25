// name: Setting_iSpeechChallengeDifficultyVeryHard_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209dfc8 is the setting "iSpeechChallengeDifficultyVeryHard")
// sub_1400223d0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Sets the module-TLS allocation-tag word (+0x768) to 0x66, asks the registry
// singleton (sub_1401499e0) to register the global object at 0x14209dfc8 via its
// vfunc[1], restores the tag, then atexit()s the destructor stub at 0x14174d130.
// Template family: the same code with other addresses.
extern "C" {
struct Registry { virtual void v0(); virtual void Register(void* obj); };
Registry* GameSettingCollection_GetSingleton();             // singleton accessor
extern char g_14209dfc8[];             // global object @ 0x14209dfc8
void dtor_14174d130();                // atexit target @ 0x14174d130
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

extern "C" void sub_1400223d0()
{
    {
        TagScope s(0x66);
        GameSettingCollection_GetSingleton()->Register(g_14209dfc8);
    }
    atexit(dtor_14174d130);
}
