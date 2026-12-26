// name: Setting_fCartLimitMax_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e118 is the setting "fCartLimitMax:Cart")
#include "types/SettingInit.h"
extern "C" char DAT_14209e118[];

extern "C" void sub_14174d260() {
    DestroySetting<IniSettings>(DAT_14209e118);
}
