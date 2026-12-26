// name: Setting_fCartLimitMin_Cart_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e130 is the setting "fCartLimitMin:Cart")
#include "types/SettingInit.h"
extern "C" char g_14209e130[];
extern "C" void dtor_14174d2b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400225d0() throw(...) {
    AddSetting<IniSettings>(g_14209e130);
    atexit(dtor_14174d2b0);
}
