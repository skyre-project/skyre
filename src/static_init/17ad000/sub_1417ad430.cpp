// name: Setting_fMouseHeadingSensitivityMax_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc920 is the setting "fMouseHeadingSensitivityMax:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420bc920[];

extern "C" void sub_1417ad430() {
    DestroySetting<IniSettings>(DAT_1420bc920);
}
