// name: Setting_bUseWaterLOD_Water_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b39f8 is the setting "bUseWaterLOD:Water")
#include "types/SettingInit.h"
extern "C" char desc_1420b39f8[];
extern "C" void dtor_14178f350();
extern "C" int atexit(void (*)());

extern "C" void sub_14008c7c0() throw(...) {
    AddSetting<IniSettings>(desc_1420b39f8);
    atexit(dtor_14178f350);
}
