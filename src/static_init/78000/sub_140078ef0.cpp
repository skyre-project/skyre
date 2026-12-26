// name: Setting_sRSMEyeHeight_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae058 is the setting "sRSMEyeHeight")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMEyeHeight[];
extern "C" void dtor_141784f10();
extern "C" int atexit(void (*)());

extern "C" void sub_140078ef0() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMEyeHeight);
    atexit(dtor_141784f10);
}
