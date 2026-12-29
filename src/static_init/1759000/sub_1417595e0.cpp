// name: Setting_fCombatAttackMovingStrikeAngleMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1868 is the setting "fCombatAttackMovingStrikeAngleMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1868[];

extern "C" void sub_1417595e0() {
    DestroySetting<GameSettings>(fCombatAttackMovingStrikeAngleMult_Setting);
}
