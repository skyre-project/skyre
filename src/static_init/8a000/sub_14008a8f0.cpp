// name: Setting_fLODSnowThresholdAngle_Terrain_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b32f8 is the setting "fLODSnowThresholdAngle:Terrain")
#include "types/SettingInit.h"
extern "C" char desc_1420b32f8[];
extern "C" void dtor_14178e060();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14008a8f0() throw(...) {
    AddSetting<IniSettings>(desc_1420b32f8);
    atexit(dtor_14178e060);
}
