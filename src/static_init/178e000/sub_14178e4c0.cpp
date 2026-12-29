// name: Setting_bShowLODInEditor_TerrainManager_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b3388 is the setting "bShowLODInEditor:TerrainManager")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3388[];

extern "C" void sub_14178e4c0() {
    DestroySetting<IniPrefSettings>(bShowLODInEditor_TerrainManager_Setting);
}
