// name: Setting_bDisplayCloudLOD_TerrainManager_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b33a0 is the setting "bDisplayCloudLOD:TerrainManager")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b33a0[];

extern "C" void sub_14178e470() {
    DestroySetting<IniSettings>(bDisplayCloudLOD_TerrainManager_Setting);
}
