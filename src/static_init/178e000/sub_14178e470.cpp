// name: Setting_bDisplayCloudLOD_TerrainManager_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b33a0 is the setting "bDisplayCloudLOD:TerrainManager")
#include "types/SettingInit.h"
extern "C" char DAT_1420b33a0[];

extern "C" void sub_14178e470() {
    DestroySetting<IniSettings>(DAT_1420b33a0);
}
