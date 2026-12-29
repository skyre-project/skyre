// name: Setting_bLaserSights_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207b2f0 is the setting "bLaserSights:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b2f0[];

extern "C" void sub_1417472a0() {
    DestroySetting<IniSettings>(bLaserSights_Combat_Setting);
}
