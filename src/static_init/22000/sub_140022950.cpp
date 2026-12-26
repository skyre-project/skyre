// name: Setting_fGravMult_Cart_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e238 is the setting "fGravMult:Cart")
#include "types/SettingInit.h"
extern "C" char g_14209e238[];
extern "C" void dtor_14174d4e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140022950() throw(...) {
    AddSetting<IniSettings>(g_14209e238);
    atexit(dtor_14174d4e0);
}
