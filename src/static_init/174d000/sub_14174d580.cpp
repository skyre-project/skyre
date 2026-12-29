// name: Setting_fHorseOffsetY_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e058 is the setting "fHorseOffsetY:Cart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e058[];

extern "C" void sub_14174d580() {
    DestroySetting<IniSettings>(fHorseOffsetY_Cart_Setting);
}
