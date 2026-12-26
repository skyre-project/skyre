// name: Setting_fHorsePivotZ_Cart_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e100 is the setting "fHorsePivotZ:Cart")
#include "types/SettingInit.h"
extern "C" char g_14209e100[];
extern "C" void dtor_14174d6c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140022c50() throw(...) {
    AddSetting<IniSettings>(g_14209e100);
    atexit(dtor_14174d6c0);
}
