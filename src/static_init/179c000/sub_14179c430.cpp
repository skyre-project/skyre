// name: Setting_fPlayerFlyingMountFastBaseTargetSpeed_GENERAL_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7530 is the setting "fPlayerFlyingMountFastBaseTargetSpeed:GENERAL")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7530[];

extern "C" void sub_14179c430() {
    DestroySetting<IniSettings>(fPlayerFlyingMountFastBaseTargetSpeed_GENERAL_Setting);
}
