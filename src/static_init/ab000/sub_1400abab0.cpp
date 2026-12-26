// name: Setting_fSixaxisAlphaMaxThreshold_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b88d8 is the setting "fSixaxisAlphaMaxThreshold:Controls")
#include "types/SettingInit.h"
extern "C" char Setting_fSixaxisAlphaMaxThreshold_Controls[];
extern "C" void dtor_14179f7b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400abab0() throw(...) {
    AddSetting<IniSettings>(Setting_fSixaxisAlphaMaxThreshold_Controls);
    atexit(dtor_14179f7b0);
}
