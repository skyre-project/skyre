// name: Setting_fWaterKnockdownSizeSmall_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f120 is the setting "fWaterKnockdownSizeSmall")
// sub_140031b40 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Under the allocation-tag scope (module-TLS +0x768 := 0x66) asks the registry
// singleton (sub_1401499e0) to register the static descriptor object at
// 0x14209f120 through its vfunc[1], restores the tag, then atexit()s the
// destructor stub at 0x141756980.
// Template family (m8d header): all thunks differ only in these two addresses.
extern "C" {
struct Registry { virtual void v0(); virtual void Register(void* obj); };
Registry* GameSettingCollection_GetSingleton();               // registry singleton accessor
extern char desc_14209f120[];               // static descriptor @ 0x14209f120
void dtor_141756980();                      // atexit target @ 0x141756980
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

extern "C" void sub_140031b40()
{
    {
        TagScope s(0x66);
        GameSettingCollection_GetSingleton()->Register(desc_14209f120);
    }
    atexit(dtor_141756980);
}
