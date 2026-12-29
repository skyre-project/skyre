// name: Setting_fCombatFlankingGoalCheckDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a22a0 is the setting "fCombatFlankingGoalCheckDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a22a0[];

extern "C" void sub_14175c0b0() {
    DestroySetting<GameSettings>(fCombatFlankingGoalCheckDistanceMult_Setting);
}
