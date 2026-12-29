// name: Setting_fHorseOffsetX_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e040 is the setting "fHorseOffsetX:Cart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e040[];

extern "C" void sub_14174d530() {
    DestroySetting<IniSettings>(fHorseOffsetX_Cart_Setting);
}
