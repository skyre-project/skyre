// name: Setting_fCombatDodgeChanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3728 is the setting "fCombatDodgeChanceMin")
#include "types/SettingInit.h"
extern "C" char g_1420a3728[];
extern "C" void dtor_14175b480();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140038f10() throw(...) {
    AddSetting<GameSettings>(g_1420a3728);
    atexit(dtor_14175b480);
}
