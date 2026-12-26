// name: Setting_bGamepadLookApplySensitivityThreshold_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b85c0 is the setting "bGamepadLookApplySensitivityThreshold:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b85c0[];

extern "C" void sub_14179e4d0() {
    DestroySetting<IniSettings>(DAT_1420b85c0);
}
