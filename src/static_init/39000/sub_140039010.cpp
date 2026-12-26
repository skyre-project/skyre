// name: Setting_fCombatDodgeMovingReactionTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a36e0 is the setting "fCombatDodgeMovingReactionTime")
#include "types/SettingInit.h"
extern "C" char g_1420a36e0[];
extern "C" void dtor_14175b520();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140039010() throw(...) {
    AddSetting<GameSettings>(g_1420a36e0);
    atexit(dtor_14175b520);
}
