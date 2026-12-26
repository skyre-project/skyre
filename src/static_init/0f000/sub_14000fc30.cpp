// name: Setting_bAllowDecalsOnAlpha_Decals_Init  // src: EXE (the SettingT<INISettingCollection> at 1420792f8 is the setting "bAllowDecalsOnAlpha:Decals")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420792f8[];
extern "C" void Setting_bAllowDecalsOnAlpha_Decals_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_14000fc30() throw(...) {
    AddSetting<IniSettings>(g_vftable_1420792f8);
    atexit(Setting_bAllowDecalsOnAlpha_Decals_AtExit);
}
