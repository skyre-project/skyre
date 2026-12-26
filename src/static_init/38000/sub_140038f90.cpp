// name: Setting_fCombatDodgeDecelerationMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3698 is the setting "fCombatDodgeDecelerationMult")
#include "types/SettingInit.h"
extern "C" char g_1420a3698[];
extern "C" void dtor_14175b4d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140038f90() throw(...) {
    AddSetting<GameSettings>(g_1420a3698);
    atexit(dtor_14175b4d0);
}
