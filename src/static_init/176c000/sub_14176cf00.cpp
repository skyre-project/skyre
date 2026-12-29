// name: Setting_iCombatCrippledTorsoHitStaggerChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6c48 is the setting "iCombatCrippledTorsoHitStaggerChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6c48[];

extern "C" void sub_14176cf00() {
    DestroySetting<GameSettings>(iCombatCrippledTorsoHitStaggerChance_Setting);
}
