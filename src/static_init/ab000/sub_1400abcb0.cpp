// name: Setting_fSubsequentPowerBashDelay_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8398 is the setting "fSubsequentPowerBashDelay:Controls")
#include "types/SettingInit.h"
extern "C" char Setting_fSubsequentPowerBashDelay_Controls[];
extern "C" void dtor_14179f8f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400abcb0() throw(...) {
    AddSetting<IniSettings>(Setting_fSubsequentPowerBashDelay_Controls);
    atexit(dtor_14179f8f0);
}
