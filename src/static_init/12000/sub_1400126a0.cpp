// name: Setting_fBodyMorphWeaponAdjustMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 142079d78 is the setting "fBodyMorphWeaponAdjustMult")
// sub_1400126a0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Sets the module-TLS allocation-tag word (+0x768) to 0x66, asks the registry
// singleton (sub_1401499e0) to register the global object at 0x142079d78 via its
// vfunc[1], restores the tag, then atexit()s the destructor stub at 0x141743580.
// Template family: the same code with other addresses.
extern "C" {
struct Registry { virtual void v0(); virtual void Register(void* obj); };
Registry* GameSettingCollection_GetSingleton();             // singleton accessor
extern char g_142079d78[];             // global object @ 0x142079d78
void dtor_141743580();                // atexit target @ 0x141743580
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

extern "C" void sub_1400126a0()
{
    {
        TagScope s(0x66);
        GameSettingCollection_GetSingleton()->Register(g_142079d78);
    }
    atexit(dtor_141743580);
}
