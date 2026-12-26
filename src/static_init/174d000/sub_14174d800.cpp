// name: Setting_fTetherOffsetY_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e160 is the setting "fTetherOffsetY:Cart")
#include "types/SettingInit.h"
extern "C" char DAT_14209e160[];

extern "C" void sub_14174d800() {
    DestroySetting<IniSettings>(DAT_14209e160);
}
