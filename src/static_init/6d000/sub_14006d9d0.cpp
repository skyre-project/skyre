// name: Setting_sCantEquipGeneric_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac030 is the setting "sCantEquipGeneric")
// sub_14006d9d0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Under the allocation-tag scope (module-TLS +0x768 := 0x66) asks the registry
// singleton (sub_1401499e0) to register the static object at 0x1420ac030
// (.data) through its vfunc[1], restores the tag, then atexit()s the
// destructor stub at 0x14177cdb0.
// Template family (m25d header): all 100 thunks differ only in these two addresses.
extern "C" {
struct Registry { virtual void v0(); virtual void Register(void* obj); };
Registry* GameSettingCollection_GetSingleton();               // registry singleton accessor
extern char DAT_1420ac030[];               // static object @ 0x1420ac030
void dtor_14177cdb0();                      // atexit target @ 0x14177cdb0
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

extern "C" void sub_14006d9d0()
{
    {
        TagScope s(0x66);
        GameSettingCollection_GetSingleton()->Register(DAT_1420ac030);
    }
    atexit(dtor_14177cdb0);
}
