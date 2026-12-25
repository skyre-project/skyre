// name: Setting_fSpecialLootMaxPCLevelMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 142078fb8 is the setting "fSpecialLootMaxPCLevelMult")
// Static-initializer thunk: registers a singleton-manager instance's vtable under
// memory-tag scope 0x66, then schedules its teardown with atexit.
extern "C" int atexit(void (__cdecl *)(void));

struct Mgr { virtual void v0(); virtual void Register(const void* vftable); };
extern "C" Mgr* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" const char g_vftable_142078fb8[];
extern "C" void __cdecl Setting_fSpecialLootMaxPCLevelMult_AtExit();  // 141740f60

// Per-thread memory-tag word (lives at TLS block +0x768 in retail).
extern "C" __declspec(thread) unsigned int t_memTag;

struct TagScope {
    unsigned int saved;
    TagScope() { saved = t_memTag; t_memTag = 0x66; }
    ~TagScope() { t_memTag = saved; }
};

extern "C" void sub_14000f120()
{
    {
        TagScope scope;
        GameSettingCollection_GetSingleton()->Register(g_vftable_142078fb8);
    }
    atexit(Setting_fSpecialLootMaxPCLevelMult_AtExit);
}
