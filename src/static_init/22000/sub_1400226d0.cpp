// name: Setting_fCartPivotY_Cart_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e0a0 is the setting "fCartPivotY:Cart")
#include "types/SettingInit.h"
extern "C" char g_14209e0a0[];
extern "C" void dtor_14174d350();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400226d0() throw(...) {
    AddSetting<IniSettings>(g_14209e0a0);
    atexit(dtor_14174d350);
}
