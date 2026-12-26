// name: Setting_uiMemoryLevelLoading_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b63b0 is the setting "uiMemoryLevelLoading:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b63b0[];

extern "C" void sub_1417979e0() {
    DestroySetting<IniSettings>(DAT_1420b63b0);
}
