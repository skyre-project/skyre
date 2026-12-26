// name: Setting_fCombatSpecialAttackChanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1940 is the setting "fCombatSpecialAttackChanceMin")
#include "types/SettingInit.h"
extern "C" char g_desc_1420a1940[];
extern "C" void Setting_fCombatSpecialAttackChanceMin_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140040f90() throw(...) {
    AddSetting<GameSettings>(g_desc_1420a1940);
    atexit(Setting_fCombatSpecialAttackChanceMin_AtExit);
}
