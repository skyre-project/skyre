// name: Setting_fTetherOffsetX_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e148 is the setting "fTetherOffsetX:Cart")
#include "types/SettingInit.h"
extern "C" char DAT_14209e148[];

extern "C" void sub_14174d7b0() {
    DestroySetting<IniSettings>(DAT_14209e148);
}
