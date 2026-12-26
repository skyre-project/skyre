// name: Setting_fHorseOffsetZ_Cart_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e070 is the setting "fHorseOffsetZ:Cart")
#include "types/SettingInit.h"
extern "C" char DAT_14209e070[];

extern "C" void sub_14174d5d0() {
    DestroySetting<IniSettings>(DAT_14209e070);
}
