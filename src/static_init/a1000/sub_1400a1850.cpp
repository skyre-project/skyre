// name: Setting_fHardLandingDamageThreshold_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6b78 is the setting "fHardLandingDamageThreshold:Audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6b78[];
extern "C" void dtor_141798ed0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a1850() throw(...) {
    AddSetting<IniSettings>(fHardLandingDamageThreshold_Audio_Setting);
    atexit(dtor_141798ed0);
}
