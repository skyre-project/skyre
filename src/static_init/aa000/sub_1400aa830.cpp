// name: Setting_fGesturePowerAttackAccelThreshhold_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8998 is the setting "fGesturePowerAttackAccelThreshhold:Controls")
// sub_1400aa830 (SkyrimSE.exe 1.7.104.0, 116 bytes): compiler-generated static-initializer thunk (registry thunk).
// Under the allocation-tag scope (module-TLS +0x768 := 0x66) asks the registry singleton
// (sub_14019d780) to register the static descriptor at 0x1420b8998 through its vfunc[1], restores the tag,
// then atexit()s the destructor stub at 0x14179ec20.  Template family: thunks differ only in these addresses.
extern "C" {
struct Registry { virtual void v0(); virtual void Register(void* obj); };
Registry* SettingT_INISettingCollection_InitCollection();               // registry singleton accessor
extern char desc_1420b8998[];               // static descriptor
void dtor_14179ec20();                   // atexit target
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

extern "C" void sub_1400aa830()
{
    {
        TagScope s(0x66);
        SettingT_INISettingCollection_InitCollection()->Register(desc_1420b8998);
    }
    atexit(dtor_14179ec20);
}
