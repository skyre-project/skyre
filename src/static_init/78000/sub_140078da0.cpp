// name: Setting_sRSMDirtColor_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af1b0 is the setting "sRSMDirtColor")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMDirtColor[];
extern "C" void dtor_141784e20();
extern "C" int atexit(void (*)());

extern "C" void sub_140078da0() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMDirtColor);
    atexit(dtor_141784e20);
}
