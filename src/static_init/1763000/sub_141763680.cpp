// name: Setting_fCombatDamageBonusSneakingMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6eb8 is the setting "fCombatDamageBonusSneakingMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6eb8[];

extern "C" void sub_141763680() {
    DestroySetting<GameSettings>(fCombatDamageBonusSneakingMult_Setting);
}
