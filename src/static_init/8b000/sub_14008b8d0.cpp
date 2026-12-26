// name: Setting_fBlockLevel0Distance_TerrainManager_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b33e8 is the setting "fBlockLevel0Distance:TerrainManager")
#include "types/SettingInit.h"
extern "C" char desc_1420b33e8[];
extern "C" void dtor_14178e990();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14008b8d0() throw(...) {
    AddSetting<IniPrefSettings>(desc_1420b33e8);
    atexit(dtor_14178e990);
}
