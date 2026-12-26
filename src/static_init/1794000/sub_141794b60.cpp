// name: Setting_bAlwaysActive_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b58b8 is the setting "bAlwaysActive:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b58b8[];

extern "C" void sub_141794b60() {
    DestroySetting<IniSettings>(DAT_1420b58b8);
}
