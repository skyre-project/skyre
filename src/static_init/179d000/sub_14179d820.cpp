// name: Setting_iLowProcessingMilliseconds_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7f80 is the setting "iLowProcessingMilliseconds:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7f80[];

extern "C" void sub_14179d820() {
    DestroySetting<IniSettings>(iLowProcessingMilliseconds_General_Setting);
}
