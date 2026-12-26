// name: Setting_fCombatCastConcentrationOffensiveMagicChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2be8 is the setting "fCombatCastConcentrationOffensiveMagicChanceMax")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2be8[];

extern "C" void sub_141759e00() {
    DestroySetting<GameSettings>(DAT_1420a2be8);
}
