// name: Setting_bGamePadRumble_Controls_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b83b0 is the setting "bGamePadRumble:Controls")
// sub_1400a9ce0 (SkyrimSE.exe 1.7.104.0, 145 bytes): compiler-generated static-initializer thunk (registry thunk + float-compare flag store).
// Under the allocation-tag scope (module-TLS +0x768 := 0x66) asks the registry singleton
// (sub_1401b5310) to register the static descriptor at 0x1420b83b0 through its vfunc[1], restores the tag,
// then atexit()s the destructor stub at 0x14179e430.  Template family: thunks differ only in these addresses.
extern "C" {
struct Registry { virtual void v0(); virtual void Register(void* obj); };
Registry* SettingT_INIPrefSettingCollection_InitCollection();               // registry singleton accessor
extern char desc_1420b83b0[];               // static descriptor
void dtor_14179e430();                   // atexit target
int atexit(void (*)());
extern float f_1418a6e20;
extern float f_141b5be28;
extern bool g_1420b83b8;
}

// per-thread allocation-tag word at module-TLS +0x768 (single slot in retail)
extern "C" __declspec(thread) unsigned tls_memContext;

// scope guard: sets the tag, restores on scope exit (gives the -2 EH frame)
struct TagScope {
    unsigned old;
    TagScope(unsigned v) { unsigned* p = &tls_memContext; old = *p; *p = v; }
    ~TagScope() { tls_memContext = old; }
};

extern "C" void sub_1400a9ce0()
{
    bool eq;
    if (f_1418a6e20 == f_141b5be28) eq = true; else eq = false;
    g_1420b83b8 = eq;
    {
        TagScope s(0x66);
        SettingT_INIPrefSettingCollection_InitCollection()->Register(desc_1420b83b0);
    }
    atexit(dtor_14179e430);
}
