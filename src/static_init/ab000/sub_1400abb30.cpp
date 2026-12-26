// name: Setting_fSixaxisAlphaMin_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b88f0 is the setting "fSixaxisAlphaMin:Controls")
#include "types/SettingInit.h"
extern "C" char Setting_fSixaxisAlphaMin_Controls[];
extern "C" void dtor_14179f800();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400abb30() throw(...) {
    AddSetting<IniSettings>(Setting_fSixaxisAlphaMin_Controls);
    atexit(dtor_14179f800);
}
