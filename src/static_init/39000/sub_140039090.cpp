// name: Setting_fCombatDodgeReactionTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a36c8 is the setting "fCombatDodgeReactionTime")
#include "types/SettingInit.h"
extern "C" char g_1420a36c8[];
extern "C" void dtor_14175b570();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140039090() throw(...) {
    AddSetting<GameSettings>(g_1420a36c8);
    atexit(dtor_14175b570);
}
