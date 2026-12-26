// name: Setting_bUseNewTerrainSystem_TerrainManager_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3370 is the setting "bUseNewTerrainSystem:TerrainManager")
#include "types/SettingInit.h"
extern "C" char desc_1420b3370[];
extern "C" void dtor_14178e510();
extern "C" int atexit(void (*)());

extern "C" void sub_14008aca0() throw(...) {
    AddSetting<IniSettings>(desc_1420b3370);
    atexit(dtor_14178e510);
}
