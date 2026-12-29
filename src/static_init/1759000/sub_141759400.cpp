// name: Setting_fCombatAttackChanceLastAttackBonusTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a17f0 is the setting "fCombatAttackChanceLastAttackBonusTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a17f0[];

extern "C" void sub_141759400() {
    DestroySetting<GameSettings>(fCombatAttackChanceLastAttackBonusTime_Setting);
}
