// name: Setting_fCombatAttackChanceLastAttackBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a17d8 is the setting "fCombatAttackChanceLastAttackBonus")
#include "types/SettingInit.h"
extern "C" char DAT_1420a17d8[];

extern "C" void sub_1417593b0() {
    DestroySetting<GameSettings>(DAT_1420a17d8);
}
