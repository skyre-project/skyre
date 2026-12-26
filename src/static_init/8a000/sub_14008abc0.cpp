// name: Setting_bDisplayCloudLOD_TerrainManager_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b33a0 is the setting "bDisplayCloudLOD:TerrainManager")
#include "types/SettingInit.h"
extern "C" char desc_1420b33a0[];
extern "C" void dtor_14178e470();
extern "C" int atexit(void (*)());

extern "C" void sub_14008abc0() throw(...) {
    AddSetting<IniSettings>(desc_1420b33a0);
    atexit(dtor_14178e470);
}
