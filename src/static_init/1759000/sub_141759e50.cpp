// name: Setting_fCombatCastConcentrationOffensiveMagicChanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2bd0 is the setting "fCombatCastConcentrationOffensiveMagicChanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2bd0[];

extern "C" void sub_141759e50() {
    DestroySetting<GameSettings>(fCombatCastConcentrationOffensiveMagicChanceMin_Setting);
}
