// name: Setting_fHorsePivotX_Cart_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e0d0 is the setting "fHorsePivotX:Cart")
#include "types/SettingInit.h"
extern "C" char g_14209e0d0[];
extern "C" void dtor_14174d620();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140022b50() throw(...) {
    AddSetting<IniSettings>(g_14209e0d0);
    atexit(dtor_14174d620);
}
