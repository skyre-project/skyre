// name: Setting_fCartLimitMax_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e118 is the setting "fCartLimitMax:Cart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e118[];

extern "C" void sub_14174d260() {
    DestroySetting<IniSettings>(fCartLimitMax_Cart_Setting);
}
