// name: Setting_fCartRot2_Cart_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e1a8 is the setting "fCartRot2:Cart")
#include "types/SettingInit.h"
extern "C" char g_14209e1a8[];
extern "C" void dtor_14174d440();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140022850() throw(...) {
    AddSetting<IniSettings>(g_14209e1a8);
    atexit(dtor_14174d440);
}
