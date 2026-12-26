// name: Setting_fCombatFlankingGoalAngleNear_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2228 is the setting "fCombatFlankingGoalAngleNear")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2228[];

extern "C" void sub_14175bfc0() {
    DestroySetting<GameSettings>(DAT_1420a2228);
}
