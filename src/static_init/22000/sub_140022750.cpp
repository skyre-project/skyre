// name: Setting_fCartPivotZ_Cart_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e0b8 is the setting "fCartPivotZ:Cart")
#include "types/SettingInit.h"
extern "C" char g_14209e0b8[];
extern "C" void dtor_14174d3a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140022750() throw(...) {
    AddSetting<IniSettings>(g_14209e0b8);
    atexit(dtor_14174d3a0);
}
