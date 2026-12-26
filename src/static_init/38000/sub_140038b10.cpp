// name: Setting_fCombatDiveBombChanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a27b0 is the setting "fCombatDiveBombChanceMin")
#include "types/SettingInit.h"
extern "C" char g_1420a27b0[];
extern "C" void dtor_14175b200();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140038b10() throw(...) {
    AddSetting<GameSettings>(g_1420a27b0);
    atexit(dtor_14175b200);
}
