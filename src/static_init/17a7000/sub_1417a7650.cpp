// name: Setting_bEnableSixaxisLockpicking_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb0b0 is the setting "bEnableSixaxisLockpicking:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb0b0[];

extern "C" void sub_1417a7650() {
    DestroySetting<IniSettings>(bEnableSixaxisLockpicking_Controls_Setting);
}
