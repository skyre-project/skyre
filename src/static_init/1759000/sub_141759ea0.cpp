// name: Setting_fCombatCastConcentrationOffensiveMagicWaitTimeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2c48 is the setting "fCombatCastConcentrationOffensiveMagicWaitTimeMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2c48[];

extern "C" void sub_141759ea0() {
    DestroySetting<GameSettings>(fCombatCastConcentrationOffensiveMagicWaitTimeMax_Setting);
}
