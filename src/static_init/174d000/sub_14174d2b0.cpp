// name: Setting_fCartLimitMin_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e130 is the setting "fCartLimitMin:Cart")
#include "types/SettingInit.h"
extern "C" char DAT_14209e130[];

extern "C" void sub_14174d2b0() {
    DestroySetting<IniSettings>(DAT_14209e130);
}
