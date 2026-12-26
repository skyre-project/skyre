// name: Setting_bAllowDecalsOnAlpha_Decals_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420792f8 is the setting "bAllowDecalsOnAlpha:Decals")
#include "types/SettingInit.h"
extern "C" char DAT_1420792f8[];

extern "C" void sub_1417417e0() {
    DestroySetting<IniSettings>(DAT_1420792f8);
}
