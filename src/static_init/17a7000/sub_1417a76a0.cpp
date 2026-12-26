// name: Setting_bRequireSixaxisLockpickingEngageLeft_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb0c8 is the setting "bRequireSixaxisLockpickingEngageLeft:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420bb0c8[];

extern "C" void sub_1417a76a0() {
    DestroySetting<IniSettings>(DAT_1420bb0c8);
}
