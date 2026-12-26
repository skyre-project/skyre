// name: Setting_fUpdateDelayNewTargetSecondsMax_HeadTracking_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6b00 is the setting "fUpdateDelayNewTargetSecondsMax:HeadTracking")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6b00[];

extern "C" void sub_1417992e0() {
    DestroySetting<IniSettings>(DAT_1420b6b00);
}
