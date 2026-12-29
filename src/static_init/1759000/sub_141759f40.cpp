// name: Setting_fCombatCastImmediateOffensiveMagicChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2b58 is the setting "fCombatCastImmediateOffensiveMagicChanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2b58[];

extern "C" void sub_141759f40() {
    DestroySetting<GameSettings>(fCombatCastImmediateOffensiveMagicChanceMax_Setting);
}
