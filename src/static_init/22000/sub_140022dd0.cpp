// name: Setting_fTetherOffsetX_Cart_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e148 is the setting "fTetherOffsetX:Cart")
#include "types/SettingInit.h"
extern "C" char g_14209e148[];
extern "C" void dtor_14174d7b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140022dd0() throw(...) {
    AddSetting<IniSettings>(g_14209e148);
    atexit(dtor_14174d7b0);
}
