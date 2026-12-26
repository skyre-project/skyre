// name: Setting_sPoisonAlreadyPoisonedMessage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac1e0 is the setting "sPoisonAlreadyPoisonedMessage")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac1e0[];
extern "C" void dtor_141784010();
extern "C" int atexit(void (*)());

extern "C" void sub_1400779f0() throw(...) {
    AddSetting<GameSettings>(DAT_1420ac1e0);
    atexit(dtor_141784010);
}
