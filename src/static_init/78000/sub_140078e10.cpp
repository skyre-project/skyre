// name: Setting_sRSMEyeColor_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adec0 is the setting "sRSMEyeColor")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMEyeColor[];
extern "C" void dtor_141784e70();
extern "C" int atexit(void (*)());

extern "C" void sub_140078e10() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMEyeColor);
    atexit(dtor_141784e70);
}
