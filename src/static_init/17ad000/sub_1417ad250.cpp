// name: Setting_fGamepadHeadingSensitivityMin_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc938 is the setting "fGamepadHeadingSensitivityMin:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc938[];

extern "C" void sub_1417ad250() {
    DestroySetting<IniSettings>(fGamepadHeadingSensitivityMin_Controls_Setting);
}
