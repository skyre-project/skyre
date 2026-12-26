// name: Setting_uDistantTreeBlockCacheSizePerCell_TerrainManager_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3338 is the setting "uDistantTreeBlockCacheSizePerCell:TerrainManager")
#include "types/SettingInit.h"
extern "C" char DAT_1420b3338[];

extern "C" void sub_14178e260() {
    DestroySetting<IniSettings>(DAT_1420b3338);
}
