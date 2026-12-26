// name: Setting_uDistantTreeBlockCacheSizePerCell_TerrainManager_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3338 is the setting "uDistantTreeBlockCacheSizePerCell:TerrainManager")
#include "types/SettingInit.h"
extern "C" char desc_1420b3338[];
extern "C" void dtor_14178e260();
extern "C" int atexit(void (*)());

extern "C" void sub_14008aa30() throw(...) {
    AddSetting<IniSettings>(desc_1420b3338);
    atexit(dtor_14178e260);
}
