// name: Setting_fCombatFlankingGoalCheckDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a22d0 is the setting "fCombatFlankingGoalCheckDistanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a22d0[];

extern "C" void sub_14175c010() {
    DestroySetting<GameSettings>(fCombatFlankingGoalCheckDistanceMax_Setting);
}
