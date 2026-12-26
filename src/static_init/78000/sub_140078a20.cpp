// name: Setting_sRSMChinForward_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae118 is the setting "sRSMChinForward")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMChinForward[];
extern "C" void dtor_141784ba0();
extern "C" int atexit(void (*)());

extern "C" void sub_140078a20() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMChinForward);
    atexit(dtor_141784ba0);
}
