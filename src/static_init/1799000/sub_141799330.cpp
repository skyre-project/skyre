// name: Setting_fUpdateDelayNewTargetSecondsMin_HeadTracking_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6ae8 is the setting "fUpdateDelayNewTargetSecondsMin:HeadTracking")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6ae8[];

extern "C" void sub_141799330() {
    DestroySetting<IniSettings>(fUpdateDelayNewTargetSecondsMin_HeadTracking_Setting);
}
