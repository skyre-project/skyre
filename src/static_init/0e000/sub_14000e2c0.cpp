// name: Setting_sGeneralMasterMismatchWarning_GeneralWarnings_Init  // src: EXE (the SettingT<INISettingCollection> at 142077d30 is the setting "sGeneralMasterMismatchWarning:GeneralWarnings")
// Static-initializer thunk: registers a singleton-manager instance's vtable under
// memory-tag scope 0x66, then schedules its teardown with atexit.
extern "C" int atexit(void (__cdecl *)(void));

struct Mgr { virtual void v0(); virtual void Register(const void* vftable); };
extern "C" Mgr* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" const char g_vftable_142077d30[];
extern "C" void __cdecl Setting_sGeneralMasterMismatchWarning_GeneralWarnings_AtExit();  // 1417405a0

// Per-thread memory-tag word (lives at TLS block +0x768 in retail).
extern "C" __declspec(thread) unsigned int t_memTag;

struct TagScope {
    unsigned int saved;
    TagScope() { saved = t_memTag; t_memTag = 0x66; }
    ~TagScope() { t_memTag = saved; }
};

extern "C" void sub_14000e2c0()
{
    {
        TagScope scope;
        SettingT_INISettingCollection_InitCollection()->Register(g_vftable_142077d30);
    }
    atexit(Setting_sGeneralMasterMismatchWarning_GeneralWarnings_AtExit);
}
