// name: Setting_fCombatApproachTargetSprintStopMovingRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3e78 is the setting "fCombatApproachTargetSprintStopMovingRange")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3e78[];

extern "C" void sub_141758eb0() {
    DestroySetting<GameSettings>(fCombatApproachTargetSprintStopMovingRange_Setting);
}
