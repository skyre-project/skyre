// name: Setting_fOutOfBreathStaminaRegenDelay_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8b80 is the setting "fOutOfBreathStaminaRegenDelay")
#include "types/SettingInit.h"
extern "C" char g_1420a8b80[];
extern "C" void dtor_1417718c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005c470() throw(...) {
    AddSetting<GameSettings>(g_1420a8b80);
    atexit(dtor_1417718c0);
}
