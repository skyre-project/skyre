// name: Setting_fMouseHeadingSensitivityMin_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc908 is the setting "fMouseHeadingSensitivityMin:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc908[];

extern "C" void sub_1417ad480() {
    DestroySetting<IniSettings>(fMouseHeadingSensitivityMin_Controls_Setting);
}
