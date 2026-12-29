// name: Setting_fCombatCastConcentrationOffensiveMagicCastTimeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2c18 is the setting "fCombatCastConcentrationOffensiveMagicCastTimeMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2c18[];

extern "C" void sub_141759d60() {
    DestroySetting<GameSettings>(fCombatCastConcentrationOffensiveMagicCastTimeMax_Setting);
}
