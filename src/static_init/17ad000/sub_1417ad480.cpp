// name: Setting_fMouseHeadingSensitivityMin_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc908 is the setting "fMouseHeadingSensitivityMin:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc908[];

extern "C" void sub_1417ad480() {
    DestroySetting<IniSettings>(DAT_1420bc908);
}
