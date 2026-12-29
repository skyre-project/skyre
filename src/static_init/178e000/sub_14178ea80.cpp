// name: Setting_fSplitDistanceMult_TerrainManager_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b33d0 is the setting "fSplitDistanceMult:TerrainManager")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b33d0[];

extern "C" void sub_14178ea80() {
    DestroySetting<IniPrefSettings>(fSplitDistanceMult_TerrainManager_Setting);
}
