// name: Setting_fTreeLoadDistance_TerrainManager_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b3430 is the setting "fTreeLoadDistance:TerrainManager")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3430[];

extern "C" void sub_14178ead0() {
    DestroySetting<IniPrefSettings>(fTreeLoadDistance_TerrainManager_Setting);
}
