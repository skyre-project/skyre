// name: Setting_fCombatDiveBombChanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a27c8 is the setting "fCombatDiveBombChanceMax")
#include "types/SettingInit.h"
extern "C" char g_1420a27c8[];
extern "C" void dtor_14175b1b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140038a90() throw(...) {
    AddSetting<GameSettings>(g_1420a27c8);
    atexit(dtor_14175b1b0);
}
