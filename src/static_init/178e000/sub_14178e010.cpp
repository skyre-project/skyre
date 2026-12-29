// name: Setting_fHDLODSnowThresholdAngle_Terrain_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3310 is the setting "fHDLODSnowThresholdAngle:Terrain")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3310[];

extern "C" void sub_14178e010() {
    DestroySetting<IniSettings>(fHDLODSnowThresholdAngle_Terrain_Setting);
}
