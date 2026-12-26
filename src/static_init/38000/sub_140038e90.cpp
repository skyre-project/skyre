// name: Setting_fCombatDodgeChanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3740 is the setting "fCombatDodgeChanceMax")
#include "types/SettingInit.h"
extern "C" char g_1420a3740[];
extern "C" void dtor_14175b430();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140038e90() throw(...) {
    AddSetting<GameSettings>(g_1420a3740);
    atexit(dtor_14175b430);
}
