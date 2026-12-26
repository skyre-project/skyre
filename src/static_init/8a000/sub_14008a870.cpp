// name: Setting_fHDLODSnowThresholdAngle_Terrain_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3310 is the setting "fHDLODSnowThresholdAngle:Terrain")
#include "types/SettingInit.h"
extern "C" char desc_1420b3310[];
extern "C" void dtor_14178e010();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14008a870() throw(...) {
    AddSetting<IniSettings>(desc_1420b3310);
    atexit(dtor_14178e010);
}
