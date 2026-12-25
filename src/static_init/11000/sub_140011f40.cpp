// name: Setting_uLoadedAreaNonActorMemoryBudgetCap_BudgetCaps_Init  // src: EXE (the SettingT<INISettingCollection> at 142079d18 is the setting "uLoadedAreaNonActorMemoryBudgetCap:BudgetCaps")
// sub_140011f40 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Sets the module-TLS allocation-tag word (+0x768) to 0x66, asks the registry
// singleton (sub_14019d780) to register the global object at 0x142079d18 via its
// vfunc[1], restores the tag, then atexit()s the destructor stub at 0x141743060.
// Template family: the same code with other addresses.
extern "C" {
struct Registry { virtual void v0(); virtual void Register(void* obj); };
Registry* SettingT_INISettingCollection_InitCollection();             // singleton accessor
extern char g_142079d18[];             // global object @ 0x142079d18
void dtor_141743060();                // atexit target @ 0x141743060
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

extern "C" void sub_140011f40()
{
    {
        TagScope s(0x66);
        SettingT_INISettingCollection_InitCollection()->Register(g_142079d18);
    }
    atexit(dtor_141743060);
}
