// name: Setting_fControllerSampleThreshold_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b80d8 is the setting "fControllerSampleThreshold:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b80d8[];

extern "C" void sub_14179dc00() {
    DestroySetting<IniSettings>(fControllerSampleThreshold_Controls_Setting);
}
