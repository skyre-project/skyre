// name: Setting_sRSMCheekboneHeight_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae010 is the setting "sRSMCheekboneHeight")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMCheekboneHeight[];
extern "C" void dtor_141784ab0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400788d0() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMCheekboneHeight);
    atexit(dtor_141784ab0);
}
