// name: Setting_fCombatFlankingGoalAngleFarMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a21c8 is the setting "fCombatFlankingGoalAngleFarMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420a21c8[];

extern "C" void sub_14175bf20() {
    DestroySetting<GameSettings>(DAT_1420a21c8);
}
