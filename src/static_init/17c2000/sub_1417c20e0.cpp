// name: Setting_bForceLowDetailWater_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6d80 is the setting "bForceLowDetailWater:Water")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6d80[];

extern "C" void sub_1417c20e0() {
    DestroySetting<IniSettings>(bForceLowDetailWater_Water_Setting);
}
