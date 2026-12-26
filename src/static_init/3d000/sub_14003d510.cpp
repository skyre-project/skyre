// name: Setting_fCombatMagicLightMinCastTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2e70 is the setting "fCombatMagicLightMinCastTime")
#include "types/SettingInit.h"
extern "C" char g_1420a2e70[];
extern "C" void dtor_14175e040();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003d510() throw(...) {
    AddSetting<GameSettings>(g_1420a2e70);
    atexit(dtor_14175e040);
}
