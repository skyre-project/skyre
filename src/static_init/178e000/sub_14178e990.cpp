// name: Setting_fBlockLevel0Distance_TerrainManager_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b33e8 is the setting "fBlockLevel0Distance:TerrainManager")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b33e8[];

extern "C" void sub_14178e990() {
    DestroySetting<IniPrefSettings>(fBlockLevel0Distance_TerrainManager_Setting);
}
