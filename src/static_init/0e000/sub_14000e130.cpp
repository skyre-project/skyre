// name: Setting_bKeepPluginWhenMerging_General_Init  // src: EXE (the SettingT<INISettingCollection> at 142077eb8 is the setting "bKeepPluginWhenMerging:General")
#include "types/SettingInit.h"
extern "C" char g_vftable_142077eb8[];
extern "C" void Setting_bKeepPluginWhenMerging_General_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000e130() throw(...) {
    AddSetting<IniSettings>(g_vftable_142077eb8);
    atexit(Setting_bKeepPluginWhenMerging_General_AtExit);
}
