// name: Setting_fHitEffectThresholdMod_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6a40 is the setting "fHitEffectThresholdMod:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6a40[];
extern "C" void dtor_141798f70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a1950() throw(...) {
    AddSetting<IniSettings>(fHitEffectThresholdMod_Combat_Setting);
    atexit(dtor_141798f70);
}
