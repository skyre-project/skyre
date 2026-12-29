// name: Setting_fGamepadHeadingSensitivityMax_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc950 is the setting "fGamepadHeadingSensitivityMax:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc950[];

extern "C" void sub_1417ad200() {
    DestroySetting<IniSettings>(fGamepadHeadingSensitivityMax_Controls_Setting);
}
