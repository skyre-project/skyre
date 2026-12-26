// name: Setting_bUseNewTerrainSystem_TerrainManager_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3370 is the setting "bUseNewTerrainSystem:TerrainManager")
#include "types/SettingInit.h"
extern "C" char DAT_1420b3370[];

extern "C" void sub_14178e510() {
    DestroySetting<IniSettings>(DAT_1420b3370);
}
