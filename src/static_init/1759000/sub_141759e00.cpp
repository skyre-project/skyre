// name: Setting_fCombatCastConcentrationOffensiveMagicChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2be8 is the setting "fCombatCastConcentrationOffensiveMagicChanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2be8[];

extern "C" void sub_141759e00() {
    DestroySetting<GameSettings>(fCombatCastConcentrationOffensiveMagicChanceMax_Setting);
}
