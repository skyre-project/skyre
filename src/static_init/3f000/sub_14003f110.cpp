// name: Setting_fCombatPerchAttackChanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2900 is the setting "fCombatPerchAttackChanceMin")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a2900[];
extern "C" void Setting_fCombatPerchAttackChanceMin_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003f110() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a2900);
    atexit(Setting_fCombatPerchAttackChanceMin_AtExit);
}
