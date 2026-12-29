// name: Setting_fSurfaceTileSize_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b38f0 is the setting "fSurfaceTileSize:Water")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b38f0[];

extern "C" void sub_14178f5d0() {
    DestroySetting<IniSettings>(fSurfaceTileSize_Water_Setting);
}
