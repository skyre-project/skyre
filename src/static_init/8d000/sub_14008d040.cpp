// name: Setting_fRefractionWaterPlaneBias_Water_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3a40 is the setting "fRefractionWaterPlaneBias:Water")
#include "types/SettingInit.h"
extern "C" char desc_1420b3a40[];
extern "C" void dtor_14178f8c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14008d040() throw(...) {
    AddSetting<IniSettings>(desc_1420b3a40);
    atexit(dtor_14178f8c0);
}
