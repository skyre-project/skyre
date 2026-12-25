// name: Setting_fCombatMagicInvisibilityMinCastTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2e88 is the setting "fCombatMagicInvisibilityMinCastTime")
// sub_14003d490 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Sets the module-TLS allocation-tag word (+0x768) to 0x66, asks the registry
// singleton (sub_1401499e0) to register the global object at 0x1420a2e88 via its
// vfunc[1], restores the tag, then atexit()s the destructor stub at 0x14175dff0.
// Template family: 25 identical thunks differing only in the two
// addresses.
extern "C" {
struct Registry { virtual void v0(); virtual void Register(void* obj); };
Registry* GameSettingCollection_GetSingleton();           // singleton accessor
extern char g_1420a2e88[];               // global object @ 0x1420a2e88
void dtor_14175dff0();                  // atexit target @ 0x14175dff0
int atexit(void (*)());
}

// retail: the per-thread allocation-tag word at module-TLS +0x768. Declared extern so
// all thunks share ONE slot; it has one definition.
extern "C" __declspec(thread) unsigned tls_alloc_tag;

// scope guard: sets tag, restores on scope exit (gives the -2 EH-state frame)
struct TagScope {
    unsigned old;
    TagScope(unsigned v) { unsigned* p = &tls_alloc_tag; old = *p; *p = v; }
    ~TagScope() { tls_alloc_tag = old; }
};

extern "C" void sub_14003d490()
{
    {
        TagScope s(0x66);
        GameSettingCollection_GetSingleton()->Register(g_1420a2e88);
    }
    atexit(dtor_14175dff0);
}
