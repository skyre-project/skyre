// name: Setting_fCombatApproachTargetSlowdownDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3e90 is the setting "fCombatApproachTargetSlowdownDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3e90[];

extern "C" void sub_141758dc0() {
    DestroySetting<GameSettings>(fCombatApproachTargetSlowdownDistance_Setting);
}
