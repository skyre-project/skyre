// name: Setting_sRSMEyeSocketUpperColor_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae190 is the setting "sRSMEyeSocketUpperColor")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMEyeSocketUpperColor[];
extern "C" void dtor_141784fb0();
extern "C" int atexit(void (*)());

extern "C" void sub_140078fd0() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMEyeSocketUpperColor);
    atexit(dtor_141784fb0);
}
