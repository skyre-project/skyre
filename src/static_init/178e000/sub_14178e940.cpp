// name: Setting_bKeepLowDetailTerrain_TerrainManager_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3448 is the setting "bKeepLowDetailTerrain:TerrainManager")
#include "types/SettingInit.h"
extern "C" char DAT_1420b3448[];

extern "C" void sub_14178e940() {
    DestroySetting<IniSettings>(DAT_1420b3448);
}
