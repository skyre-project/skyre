// name: Setting_fCameraAboveMaxHeightThreshold_TerrainManager_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b33b8 is the setting "fCameraAboveMaxHeightThreshold:TerrainManager")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b33b8[];

extern "C" void sub_14178e560() {
    DestroySetting<IniSettings>(fCameraAboveMaxHeightThreshold_TerrainManager_Setting);
}
