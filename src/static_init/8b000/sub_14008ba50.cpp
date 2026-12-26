// name: Setting_fSplitDistanceMult_TerrainManager_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b33d0 is the setting "fSplitDistanceMult:TerrainManager")
#include "types/SettingInit.h"
extern "C" char desc_1420b33d0[];
extern "C" void dtor_14178ea80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14008ba50() throw(...) {
    AddSetting<IniPrefSettings>(desc_1420b33d0);
    atexit(dtor_14178ea80);
}
