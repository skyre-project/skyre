// name: Setting_strPluginsFileHeader_General_Init  // src: EXE (the SettingT<INISettingCollection> at 142077ea0 is the setting "strPluginsFileHeader:General")
// Static-initializer thunk: registers a singleton-manager instance's vtable under
// memory-tag scope 0x66, then schedules its teardown with atexit.
extern "C" int atexit(void (__cdecl *)(void));

struct Mgr { virtual void v0(); virtual void Register(const void* vftable); };
extern "C" Mgr* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" const char g_vftable_142077ea0[];
extern "C" void __cdecl Setting_strPluginsFileHeader_General_AtExit();  // 141740750

// Per-thread memory-tag word (lives at TLS block +0x768 in retail).
extern "C" __declspec(thread) unsigned int t_memTag;

struct TagScope {
    unsigned int saved;
    TagScope() { saved = t_memTag; t_memTag = 0x66; }
    ~TagScope() { t_memTag = saved; }
};

extern "C" void sub_14000e570()
{
    {
        TagScope scope;
        SettingT_INISettingCollection_InitCollection()->Register(g_vftable_142077ea0);
    }
    atexit(Setting_strPluginsFileHeader_General_AtExit);
}
