// name: Setting_iLowProcessingMilliseconds_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7f80 is the setting "iLowProcessingMilliseconds:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420b7f80[];

extern "C" void sub_14179d820() {
    DestroySetting<IniSettings>(DAT_1420b7f80);
}
