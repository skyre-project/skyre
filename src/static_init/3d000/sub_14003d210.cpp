// name: Setting_fCombatMagicDrinkPotionWaitTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2fd8 is the setting "fCombatMagicDrinkPotionWaitTime")
#include "types/SettingInit.h"
extern "C" char g_1420a2fd8[];
extern "C" void dtor_14175de60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003d210() throw(...) {
    AddSetting<GameSettings>(g_1420a2fd8);
    atexit(dtor_14175de60);
}
