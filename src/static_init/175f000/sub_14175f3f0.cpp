// name: Setting_fCombatRangedAttackChanceLastAttackBonusTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1b38 is the setting "fCombatRangedAttackChanceLastAttackBonusTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1b38[];

extern "C" void sub_14175f3f0() {
    DestroySetting<GameSettings>(fCombatRangedAttackChanceLastAttackBonusTime_Setting);
}
