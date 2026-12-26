// name: Setting_fDamagedStaminaRegenDelay_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a96f0 is the setting "fDamagedStaminaRegenDelay")
#include "types/SettingInit.h"
extern "C" char DAT_1420a96f0[];
extern "C" void dtor_14176f020();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140058370() throw(...) {
    AddSetting<GameSettings>(DAT_1420a96f0);
    atexit(dtor_14176f020);
}
