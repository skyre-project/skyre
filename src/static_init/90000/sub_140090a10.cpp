// name: Setting_fAudioRumbleSmallLerpMin_audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3cc8 is the setting "fAudioRumbleSmallLerpMin:audio")
// sub_140090a10 (SkyrimSE.exe 1.7.104.0, 116 bytes): compiler-generated static-initializer thunk.
// Under the allocation-tag scope (module-TLS +0x768 := 0x66) asks the registry
// singleton (sub_14019d780) to register the static descriptor object at
// 0x1420b3cc8 through its vfunc[1], restores the tag, then atexit()s the
// destructor stub at 0x141790660.
extern "C" {
struct Registry { virtual void v0(); virtual void Register(void* obj); };
Registry* SettingT_INISettingCollection_InitCollection();               // registry singleton accessor
extern char desc_1420b3cc8[];               // static descriptor @ 0x1420b3cc8
void dtor_141790660();                      // atexit target @ 0x141790660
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

extern "C" void sub_140090a10()
{
    {
        TagScope s(0x66);
        SettingT_INISettingCollection_InitCollection()->Register(desc_1420b3cc8);
    }
    atexit(dtor_141790660);
}
