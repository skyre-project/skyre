// name: Setting_fCombatFlankingDirectionRotateAngleOffset_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a21b0 is the setting "fCombatFlankingDirectionRotateAngleOffset")
// Static-initializer thunk: registers a singleton-manager instance's vtable under
// memory-tag scope 0x66, then schedules its teardown with atexit.
extern "C" int atexit(void (__cdecl *)(void));

struct Mgr { virtual void v0(); virtual void Register(const void* vftable); };
extern "C" Mgr* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" const char g_vftable_1420a21b0[];
extern "C" void __cdecl Setting_fCombatFlankingDirectionRotateAngleOffset_AtExit();  // 14175bd90

// Per-thread memory-tag word (lives at TLS block +0x768 in retail).
extern "C" __declspec(thread) unsigned int t_memTag;

struct TagScope {
    unsigned int saved;
    TagScope() { saved = t_memTag; t_memTag = 0x66; }
    ~TagScope() { t_memTag = saved; }
};

extern "C" void sub_140039d90()
{
    {
        TagScope scope;
        GameSettingCollection_GetSingleton()->Register(g_vftable_1420a21b0);
    }
    atexit(Setting_fCombatFlankingDirectionRotateAngleOffset_AtExit);
}
