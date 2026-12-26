// name: Setting_sRSMCheekColor_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae160 is the setting "sRSMCheekColor")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMCheekColor[];
extern "C" void dtor_141784a10();
extern "C" int atexit(void (*)());

extern "C" void sub_1400787f0() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMCheekColor);
    atexit(dtor_141784a10);
}
