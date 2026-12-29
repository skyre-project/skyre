// name: Setting_fCombatFlankingGoalAngleFarMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a21e0 is the setting "fCombatFlankingGoalAngleFarMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a21e0[];

extern "C" void sub_14175be80() {
    DestroySetting<GameSettings>(fCombatFlankingGoalAngleFarMax_Setting);
}
