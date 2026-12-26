// name: Setting_fCombatApproachTargetSprintStopMovingRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3e78 is the setting "fCombatApproachTargetSprintStopMovingRange")
#include "types/SettingInit.h"
extern "C" char DAT_1420a3e78[];

extern "C" void sub_141758eb0() {
    DestroySetting<GameSettings>(DAT_1420a3e78);
}
