// name: Setting_fCombatFlankingGoalCheckDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a22b8 is the setting "fCombatFlankingGoalCheckDistanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a22b8[];

extern "C" void sub_14175c060() {
    DestroySetting<GameSettings>(fCombatFlankingGoalCheckDistanceMin_Setting);
}
