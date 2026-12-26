// name: Setting_bKeepLowDetailTerrain_TerrainManager_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3448 is the setting "bKeepLowDetailTerrain:TerrainManager")
#include "types/SettingInit.h"
extern "C" char desc_1420b3448[];
extern "C" void dtor_14178e940();
extern "C" int atexit(void (*)());

extern "C" void sub_14008b860() throw(...) {
    AddSetting<IniSettings>(desc_1420b3448);
    atexit(dtor_14178e940);
}
