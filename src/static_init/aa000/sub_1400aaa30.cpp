// name: Setting_fInitialPowerBashDelay_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8380 is the setting "fInitialPowerBashDelay:Controls")
#include "types/SettingInit.h"
extern "C" char Setting_fInitialPowerBashDelay_Controls[];
extern "C" void dtor_14179ed60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400aaa30() throw(...) {
    AddSetting<IniSettings>(Setting_fInitialPowerBashDelay_Controls);
    atexit(dtor_14179ed60);
}
