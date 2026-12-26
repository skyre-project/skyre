// name: Setting_fCartPivotX_Cart_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e088 is the setting "fCartPivotX:Cart")
#include "types/SettingInit.h"
extern "C" char g_14209e088[];
extern "C" void dtor_14174d300();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140022650() throw(...) {
    AddSetting<IniSettings>(g_14209e088);
    atexit(dtor_14174d300);
}
