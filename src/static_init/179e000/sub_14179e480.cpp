// name: Setting_bGamepadLookApplyMaxedOutAcceleration_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b85a8 is the setting "bGamepadLookApplyMaxedOutAcceleration:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b85a8[];

extern "C" void sub_14179e480() {
    DestroySetting<IniSettings>(bGamepadLookApplyMaxedOutAcceleration_Controls_Setting);
}
