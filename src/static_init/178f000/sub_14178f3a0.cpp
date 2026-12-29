// name: Setting_bUseWaterReflectionBlur_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b37b8 is the setting "bUseWaterReflectionBlur:Water")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b37b8[];

extern "C" void sub_14178f3a0() {
    DestroySetting<IniSettings>(bUseWaterReflectionBlur_Water_Setting);
}
