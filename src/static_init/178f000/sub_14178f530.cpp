// name: Setting_fExteriorWaterReflectionThreshold_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3998 is the setting "fExteriorWaterReflectionThreshold:Water")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3998[];

extern "C" void sub_14178f530() {
    DestroySetting<IniSettings>(fExteriorWaterReflectionThreshold_Water_Setting);
}
