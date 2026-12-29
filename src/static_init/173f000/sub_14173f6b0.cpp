// name: Setting_sEnvReduceColor_Weather_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420777a8 is the setting "sEnvReduceColor:Weather")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420777a8[];

extern "C" void sub_14173f6b0() {
    DestroySetting<IniSettings>(sEnvReduceColor_Weather_Setting);
}
