// name: Setting_fMouseHeadingSensitivityMax_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc920 is the setting "fMouseHeadingSensitivityMax:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc920[];

extern "C" void sub_1417ad430() {
    DestroySetting<IniSettings>(fMouseHeadingSensitivityMax_Controls_Setting);
}
