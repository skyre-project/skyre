// name: Setting_bUseEyeEnvMapping_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b0710 is the setting "bUseEyeEnvMapping:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0710[];

extern "C" void sub_141789db0() {
    DestroySetting<IniSettings>(bUseEyeEnvMapping_General_Setting);
}
