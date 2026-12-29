// name: Setting_fCombatApproachTargetSlowdownUpdateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3ec0 is the setting "fCombatApproachTargetSlowdownUpdateTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3ec0[];

extern "C" void sub_141758e10() {
    DestroySetting<GameSettings>(fCombatApproachTargetSlowdownUpdateTime_Setting);
}
