// name: Setting_bShowLODInEditor_TerrainManager_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b3388 is the setting "bShowLODInEditor:TerrainManager")
#include "types/SettingInit.h"
extern "C" char desc_1420b3388[];
extern "C" void dtor_14178e4c0();
extern "C" int atexit(void (*)());

extern "C" void sub_14008ac30() throw(...) {
    AddSetting<IniPrefSettings>(desc_1420b3388);
    atexit(dtor_14178e4c0);
}
