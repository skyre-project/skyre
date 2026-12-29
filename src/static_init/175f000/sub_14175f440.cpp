// name: Setting_fCombatRangedAttackChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1b20 is the setting "fCombatRangedAttackChanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1b20[];

extern "C" void sub_14175f440() {
    DestroySetting<GameSettings>(fCombatRangedAttackChanceMax_Setting);
}
