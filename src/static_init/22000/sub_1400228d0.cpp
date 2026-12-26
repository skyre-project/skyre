// name: Setting_fFriction_Cart_Init  // src: EXE (the SettingT<INISettingCollection> at 14209e250 is the setting "fFriction:Cart")
#include "types/SettingInit.h"
extern "C" char g_14209e250[];
extern "C" void dtor_14174d490();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400228d0() throw(...) {
    AddSetting<IniSettings>(g_14209e250);
    atexit(dtor_14174d490);
}
