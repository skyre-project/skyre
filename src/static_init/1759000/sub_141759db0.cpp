// name: Setting_fCombatCastConcentrationOffensiveMagicCastTimeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2c00 is the setting "fCombatCastConcentrationOffensiveMagicCastTimeMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2c00[];

extern "C" void sub_141759db0() {
    DestroySetting<GameSettings>(fCombatCastConcentrationOffensiveMagicCastTimeMin_Setting);
}
