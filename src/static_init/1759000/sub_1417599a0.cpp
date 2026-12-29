// name: Setting_fCombatBlockAttackStrikeAngleMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a19d0 is the setting "fCombatBlockAttackStrikeAngleMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a19d0[];

extern "C" void sub_1417599a0() {
    DestroySetting<GameSettings>(fCombatBlockAttackStrikeAngleMult_Setting);
}
