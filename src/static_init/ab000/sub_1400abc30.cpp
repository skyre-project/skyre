// name: Setting_fSubsequentPowerAttackDelay_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8368 is the setting "fSubsequentPowerAttackDelay:Controls")
#include "types/SettingInit.h"
extern "C" char Setting_fSubsequentPowerAttackDelay_Controls[];
extern "C" void dtor_14179f8a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400abc30() throw(...) {
    AddSetting<IniSettings>(Setting_fSubsequentPowerAttackDelay_Controls);
    atexit(dtor_14179f8a0);
}
