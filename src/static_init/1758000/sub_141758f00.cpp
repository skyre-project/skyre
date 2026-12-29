// name: Setting_fCombatApproachTargetSprintStopRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3e60 is the setting "fCombatApproachTargetSprintStopRange")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3e60[];

extern "C" void sub_141758f00() {
    DestroySetting<GameSettings>(fCombatApproachTargetSprintStopRange_Setting);
}
