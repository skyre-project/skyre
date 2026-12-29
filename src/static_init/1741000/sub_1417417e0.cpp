// name: Setting_bAllowDecalsOnAlpha_Decals_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420792f8 is the setting "bAllowDecalsOnAlpha:Decals")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420792f8[];

extern "C" void sub_1417417e0() {
    DestroySetting<IniSettings>(bAllowDecalsOnAlpha_Decals_Setting);
}
