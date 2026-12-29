// name: Setting_fCombatFlankingDirectionGoalAngleOffset_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2198 is the setting "fCombatFlankingDirectionGoalAngleOffset")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2198[];

extern "C" void sub_14175bcf0() {
    DestroySetting<GameSettings>(fCombatFlankingDirectionGoalAngleOffset_Setting);
}
