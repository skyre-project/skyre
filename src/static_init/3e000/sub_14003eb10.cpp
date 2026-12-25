// name: Setting_fCombatPathingRefLocationUpdateDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3e00 is the setting "fCombatPathingRefLocationUpdateDistance")
// Static-initializer thunk: registers a singleton-manager instance's vtable under
// memory-tag scope 0x66, then schedules its teardown with atexit.
extern "C" int atexit(void (__cdecl *)(void));

struct Mgr { virtual void v0(); virtual void Register(const void* vftable); };
extern "C" Mgr* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" const char g_vftable_1420a3e00[];
extern "C" void __cdecl Setting_fCombatPathingRefLocationUpdateDistance_AtExit();  // 14175ee00

// Per-thread memory-tag word (lives at TLS block +0x768 in retail).
extern "C" __declspec(thread) unsigned int t_memTag;

struct TagScope {
    unsigned int saved;
    TagScope() { saved = t_memTag; t_memTag = 0x66; }
    ~TagScope() { t_memTag = saved; }
};

extern "C" void sub_14003eb10()
{
    {
        TagScope scope;
        GameSettingCollection_GetSingleton()->Register(g_vftable_1420a3e00);
    }
    atexit(Setting_fCombatPathingRefLocationUpdateDistance_AtExit);
}
