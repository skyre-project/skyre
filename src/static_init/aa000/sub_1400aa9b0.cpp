// name: Setting_fInitialPowerAttackDelay_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8350 is the setting "fInitialPowerAttackDelay:Controls")
#include "types/SettingInit.h"
extern "C" char Setting_fInitialPowerAttackDelay_Controls[];
extern "C" void dtor_14179ed10();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400aa9b0() throw(...) {
    AddSetting<IniSettings>(Setting_fInitialPowerAttackDelay_Controls);
    atexit(dtor_14179ed10);
}
