// name: Setting_bSkinnedDecals_Decals_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420792c8 is the setting "bSkinnedDecals:Decals")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420792c8[];
extern "C" void Setting_bSkinnedDecals_Decals_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000fdf0() throw(...) {
    AddSetting<IniPrefSettings>(g_vftable_1420792c8);
    atexit(Setting_bSkinnedDecals_Decals_AtExit);
}
