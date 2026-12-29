// name: Setting_fBlockLevel1Distance_TerrainManager_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b3400 is the setting "fBlockLevel1Distance:TerrainManager")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3400[];

extern "C" void sub_14178e9e0() {
    DestroySetting<IniPrefSettings>(fBlockLevel1Distance_TerrainManager_Setting);
}
