// name: Setting_fInteriorWaterReflectionThreshold_Water_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b39b0 is the setting "fInteriorWaterReflectionThreshold:Water")
#include "types/SettingInit.h"
extern "C" char desc_1420b39b0[];
extern "C" void dtor_14178f580();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14008caf0() throw(...) {
    AddSetting<IniSettings>(desc_1420b39b0);
    atexit(dtor_14178f580);
}
