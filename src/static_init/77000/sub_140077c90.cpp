// name: Setting_sPotionCreationFailed_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b00b0 is the setting "sPotionCreationFailed")
#include "types/SettingInit.h"
extern "C" char Setting_sPotionCreationFailed[];
extern "C" void dtor_1417841f0();
extern "C" int atexit(void (*)());

extern "C" void sub_140077c90() throw(...) {
    AddSetting<GameSettings>(Setting_sPotionCreationFailed);
    atexit(dtor_1417841f0);
}
