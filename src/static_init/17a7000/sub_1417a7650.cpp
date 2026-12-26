// name: Setting_bEnableSixaxisLockpicking_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb0b0 is the setting "bEnableSixaxisLockpicking:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420bb0b0[];

extern "C" void sub_1417a7650() {
    DestroySetting<IniSettings>(DAT_1420bb0b0);
}
