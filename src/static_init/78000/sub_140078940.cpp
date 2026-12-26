// name: Setting_sRSMCheekboneWidth_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae028 is the setting "sRSMCheekboneWidth")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMCheekboneWidth[];
extern "C" void dtor_141784b00();
extern "C" int atexit(void (*)());

extern "C" void sub_140078940() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMCheekboneWidth);
    atexit(dtor_141784b00);
}
