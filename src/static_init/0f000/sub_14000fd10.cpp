// name: Setting_bDecals_Decals_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420792b0 is the setting "bDecals:Decals")
// Static-initializer thunk: registers a singleton-manager instance's vtable under
// memory-tag scope 0x66, then schedules its teardown with atexit.
extern "C" int atexit(void (__cdecl *)(void));

struct Mgr { virtual void v0(); virtual void Register(const void* vftable); };
extern "C" Mgr* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" const char g_vftable_1420792b0[];
extern "C" void __cdecl Setting_bDecals_Decals_AtExit();  // 141741880

// Per-thread memory-tag word (lives at TLS block +0x768 in retail).
extern "C" __declspec(thread) unsigned int t_memTag;

struct TagScope {
    unsigned int saved;
    TagScope() { saved = t_memTag; t_memTag = 0x66; }
    ~TagScope() { t_memTag = saved; }
};

extern "C" void sub_14000fd10()
{
    {
        TagScope scope;
        SettingT_INIPrefSettingCollection_InitCollection()->Register(g_vftable_1420792b0);
    }
    atexit(Setting_bDecals_Decals_AtExit);
}
