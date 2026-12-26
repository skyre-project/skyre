// name: Setting_fCartRot1_Cart_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e190 is the setting "fCartRot1:Cart")
#include "types/SettingInit.h"
extern "C" char g_14209e190[];
extern "C" void dtor_14174d3f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400227d0() throw(...) {
    AddSetting<IniSettings>(g_14209e190);
    atexit(dtor_14174d3f0);
}
