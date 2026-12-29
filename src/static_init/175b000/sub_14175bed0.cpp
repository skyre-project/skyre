// name: Setting_fCombatFlankingGoalAngleFarMaxDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2210 is the setting "fCombatFlankingGoalAngleFarMaxDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2210[];

extern "C" void sub_14175bed0() {
    DestroySetting<GameSettings>(fCombatFlankingGoalAngleFarMaxDistance_Setting);
}
