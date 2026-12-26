// name: Setting_fCombatRangedAttackChanceLastAttackBonus_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1b50 is the setting "fCombatRangedAttackChanceLastAttackBonus")
#include "types/SettingInit.h"
extern "C" char g_vftable_1420a1b50[];
extern "C" void Setting_fCombatRangedAttackChanceLastAttackBonus_AtExit();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14003f410() throw(...) {
    AddSetting<GameSettings>(g_vftable_1420a1b50);
    atexit(Setting_fCombatRangedAttackChanceLastAttackBonus_AtExit);
}
