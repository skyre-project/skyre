// name: Setting_fTetherOffsetY_Cart_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e160 is the setting "fTetherOffsetY:Cart")
#include "types/SettingInit.h"
extern "C" char g_14209e160[];
extern "C" void dtor_14174d800();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140022e50() throw(...) {
    AddSetting<IniSettings>(g_14209e160);
    atexit(dtor_14174d800);
}
