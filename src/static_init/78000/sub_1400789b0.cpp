// name: Setting_sRSMChinColor_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af210 is the setting "sRSMChinColor")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMChinColor[];
extern "C" void dtor_141784b50();
extern "C" int atexit(void (*)());

extern "C" void sub_1400789b0() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMChinColor);
    atexit(dtor_141784b50);
}
