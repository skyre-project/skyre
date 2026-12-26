// name: Setting_fHorsePivotY_Cart_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e0e8 is the setting "fHorsePivotY:Cart")
#include "types/SettingInit.h"
extern "C" char g_14209e0e8[];
extern "C" void dtor_14174d670();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140022bd0() throw(...) {
    AddSetting<IniSettings>(g_14209e0e8);
    atexit(dtor_14174d670);
}
