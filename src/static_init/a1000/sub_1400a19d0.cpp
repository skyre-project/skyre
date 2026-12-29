// name: Setting_fHitEffectThresholdSevere_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6a28 is the setting "fHitEffectThresholdSevere:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6a28[];
extern "C" void dtor_141798fc0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a19d0() throw(...) {
    AddSetting<IniSettings>(fHitEffectThresholdSevere_Combat_Setting);
    atexit(dtor_141798fc0);
}
