// name: Setting_fTreeLoadDistance_TerrainManager_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b3430 is the setting "fTreeLoadDistance:TerrainManager")
#include "types/SettingInit.h"
extern "C" char desc_1420b3430[];
extern "C" void dtor_14178ead0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14008bad0() throw(...) {
    AddSetting<IniPrefSettings>(desc_1420b3430);
    atexit(dtor_14178ead0);
}
