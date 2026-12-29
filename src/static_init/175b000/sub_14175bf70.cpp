// name: Setting_fCombatFlankingGoalAngleFarMinDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a21f8 is the setting "fCombatFlankingGoalAngleFarMinDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a21f8[];

extern "C" void sub_14175bf70() {
    DestroySetting<GameSettings>(fCombatFlankingGoalAngleFarMinDistance_Setting);
}
