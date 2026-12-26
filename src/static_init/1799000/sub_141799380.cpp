// name: Setting_fUpdateDelaySecondsMax_HeadTracking_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6ad0 is the setting "fUpdateDelaySecondsMax:HeadTracking")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6ad0[];

extern "C" void sub_141799380() {
    DestroySetting<IniSettings>(DAT_1420b6ad0);
}
