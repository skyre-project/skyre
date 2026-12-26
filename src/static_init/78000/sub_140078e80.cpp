// name: Setting_sRSMEyeDepth_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae130 is the setting "sRSMEyeDepth")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMEyeDepth[];
extern "C" void dtor_141784ec0();
extern "C" int atexit(void (*)());

extern "C" void sub_140078e80() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMEyeDepth);
    atexit(dtor_141784ec0);
}
