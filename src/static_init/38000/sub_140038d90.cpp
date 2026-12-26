// name: Setting_fCombatDodgeAnticipateThreatTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a36b0 is the setting "fCombatDodgeAnticipateThreatTime")
#include "types/SettingInit.h"
extern "C" char g_1420a36b0[];
extern "C" void dtor_14175b390();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140038d90() throw(...) {
    AddSetting<GameSettings>(g_1420a36b0);
    atexit(dtor_14175b390);
}
