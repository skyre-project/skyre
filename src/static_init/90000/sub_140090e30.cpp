// name: Setting_fDragonCameraDollyTime_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3ee0 is the setting "fDragonCameraDollyTime:Camera")
// sub_140090e30 (SkyrimSE.exe 1.7.104.0, 116 bytes): compiler-generated static-initializer thunk.
// Under the allocation-tag scope (module-TLS +0x768 := 0x66) asks the registry
// singleton (sub_14019d780) to register the static descriptor object at
// 0x1420b3ee0 through its vfunc[1], restores the tag, then atexit()s the
// destructor stub at 0x1417908f0.
extern "C" {
struct Registry { virtual void v0(); virtual void Register(void* obj); };
Registry* SettingT_INISettingCollection_InitCollection();               // registry singleton accessor
extern char desc_1420b3ee0[];               // static descriptor @ 0x1420b3ee0
void dtor_1417908f0();                      // atexit target @ 0x1417908f0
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

extern "C" void sub_140090e30()
{
    {
        TagScope s(0x66);
        SettingT_INISettingCollection_InitCollection()->Register(desc_1420b3ee0);
    }
    atexit(dtor_1417908f0);
}
