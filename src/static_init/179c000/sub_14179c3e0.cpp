// name: Setting_fPlayerFlyingMountBaseTargetSpeed_GENERAL_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7518 is the setting "fPlayerFlyingMountBaseTargetSpeed:GENERAL")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7518[];

extern "C" void sub_14179c3e0() {
    DestroySetting<IniSettings>(fPlayerFlyingMountBaseTargetSpeed_GENERAL_Setting);
}
