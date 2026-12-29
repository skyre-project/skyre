// name: Setting_fCombatRangedAttackHoldTimeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1b80 is the setting "fCombatRangedAttackHoldTimeMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1b80[];

extern "C" void sub_14175f530() {
    DestroySetting<GameSettings>(fCombatRangedAttackHoldTimeMax_Setting);
}
