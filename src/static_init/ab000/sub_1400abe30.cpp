// name: Setting_iGestureShieldTickBuffer_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b89b0 is the setting "iGestureShieldTickBuffer:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b89b0[];
extern "C" void dtor_14179f9e0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400abe30() throw(...) {
    AddSetting<IniSettings>(desc_1420b89b0);
    atexit(dtor_14179f9e0);
}
