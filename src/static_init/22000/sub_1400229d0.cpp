// name: Setting_fHorseOffsetX_Cart_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e040 is the setting "fHorseOffsetX:Cart")
#include "types/SettingInit.h"
extern "C" char g_14209e040[];
extern "C" void dtor_14174d530();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400229d0() throw(...) {
    AddSetting<IniSettings>(g_14209e040);
    atexit(dtor_14174d530);
}
