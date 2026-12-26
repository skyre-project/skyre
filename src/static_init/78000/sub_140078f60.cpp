// name: Setting_sRSMEyeSocketLowerColor_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae1a8 is the setting "sRSMEyeSocketLowerColor")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMEyeSocketLowerColor[];
extern "C" void dtor_141784f60();
extern "C" int atexit(void (*)());

extern "C" void sub_140078f60() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMEyeSocketLowerColor);
    atexit(dtor_141784f60);
}
