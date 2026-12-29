// name: Setting_fCombatAttackStrikeAngleMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1850 is the setting "fCombatAttackStrikeAngleMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1850[];

extern "C" void sub_1417596d0() {
    DestroySetting<GameSettings>(fCombatAttackStrikeAngleMult_Setting);
}
