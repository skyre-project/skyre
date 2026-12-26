// name: Setting_sCreatedPoisonNamePrefix_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac8a0 is the setting "sCreatedPoisonNamePrefix")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac8a0[];
extern "C" void dtor_14177dda0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006f020() throw(...) {
    AddSetting<GameSettings>(DAT_1420ac8a0);
    atexit(dtor_14177dda0);
}
