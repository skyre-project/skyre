// name: Setting_fCameraAboveMaxHeightThreshold_TerrainManager_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b33b8 is the setting "fCameraAboveMaxHeightThreshold:TerrainManager")
#include "types/SettingInit.h"
extern "C" char desc_1420b33b8[];
extern "C" void dtor_14178e560();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14008ad10() throw(...) {
    AddSetting<IniSettings>(desc_1420b33b8);
    atexit(dtor_14178e560);
}
