// name: Setting_fWheelAngDamp_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e280 is the setting "fWheelAngDamp:Cart")
#include "types/SettingInit.h"
extern "C" char DAT_14209e280[];

extern "C" void sub_14174d8f0() {
    DestroySetting<IniSettings>(DAT_14209e280);
}
