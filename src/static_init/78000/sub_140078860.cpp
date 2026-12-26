// name: Setting_sRSMCheekColorLower_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af1e0 is the setting "sRSMCheekColorLower")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMCheekColorLower[];
extern "C" void dtor_141784a60();
extern "C" int atexit(void (*)());

extern "C" void sub_140078860() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMCheekColorLower);
    atexit(dtor_141784a60);
}
