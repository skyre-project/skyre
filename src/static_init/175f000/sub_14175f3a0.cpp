// name: Setting_fCombatRangedAttackChanceLastAttackBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1b50 is the setting "fCombatRangedAttackChanceLastAttackBonus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1b50[];

extern "C" void sub_14175f3a0() {
    DestroySetting<GameSettings>(fCombatRangedAttackChanceLastAttackBonus_Setting);
}
