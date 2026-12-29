// name: Setting_bGamepadLookApplySensitivityThreshold_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b85c0 is the setting "bGamepadLookApplySensitivityThreshold:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b85c0[];

extern "C" void sub_14179e4d0() {
    DestroySetting<IniSettings>(bGamepadLookApplySensitivityThreshold_Controls_Setting);
}
