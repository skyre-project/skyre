// name: Setting_sRSMChinWidth_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae0e8 is the setting "sRSMChinWidth")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMChinWidth[];
extern "C" void dtor_141784c40();
extern "C" int atexit(void (*)());

extern "C" void sub_140078b00() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMChinWidth);
    atexit(dtor_141784c40);
}
