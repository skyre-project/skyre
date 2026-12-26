// name: Setting_bFlyingMountFastTravelCruiseEnabled_GENERAL_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7500 is the setting "bFlyingMountFastTravelCruiseEnabled:GENERAL")
#include "types/SettingInit.h"
extern "C" char DAT_1420b7500[];

extern "C" void sub_14179af20() {
    DestroySetting<IniSettings>(DAT_1420b7500);
}
