// name: Setting_fBlockMaximumDistance_TerrainManager_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b3418 is the setting "fBlockMaximumDistance:TerrainManager")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3418[];

extern "C" void sub_14178ea30() {
    DestroySetting<IniPrefSettings>(fBlockMaximumDistance_TerrainManager_Setting);
}
