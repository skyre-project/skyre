// name: Setting_fProjectileDebugDuration_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b9470 is the setting "fProjectileDebugDuration:Combat")
#include "types/SettingInit.h"
extern "C" char desc_1420b9470[];
extern "C" void dtor_1417a0c90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ace30() throw(...) {
    AddSetting<IniSettings>(desc_1420b9470);
    atexit(dtor_1417a0c90);
}
