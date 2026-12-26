// name: Setting_fBlockLevel1Distance_TerrainManager_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b3400 is the setting "fBlockLevel1Distance:TerrainManager")
#include "types/SettingInit.h"
extern "C" char desc_1420b3400[];
extern "C" void dtor_14178e9e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14008b950() throw(...) {
    AddSetting<IniPrefSettings>(desc_1420b3400);
    atexit(dtor_14178e9e0);
}
