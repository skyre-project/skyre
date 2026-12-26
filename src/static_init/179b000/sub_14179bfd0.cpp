// name: Setting_fFlyingMountFastTravelDragonSpeed_GENERAL_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b75d8 is the setting "fFlyingMountFastTravelDragonSpeed:GENERAL")
#include "types/SettingInit.h"
extern "C" char DAT_1420b75d8[];

extern "C" void sub_14179bfd0() {
    DestroySetting<IniSettings>(DAT_1420b75d8);
}
