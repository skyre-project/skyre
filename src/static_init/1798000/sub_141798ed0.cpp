// name: Setting_fHardLandingDamageThreshold_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6b78 is the setting "fHardLandingDamageThreshold:Audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6b78[];

extern "C" void sub_141798ed0() {
    DestroySetting<IniSettings>(fHardLandingDamageThreshold_Audio_Setting);
}
