// name: Setting_fBlockMaximumDistance_TerrainManager_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b3418 is the setting "fBlockMaximumDistance:TerrainManager")
#include "types/SettingInit.h"
extern "C" char desc_1420b3418[];
extern "C" void dtor_14178ea30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14008b9d0() throw(...) {
    AddSetting<IniPrefSettings>(desc_1420b3418);
    atexit(dtor_14178ea30);
}
