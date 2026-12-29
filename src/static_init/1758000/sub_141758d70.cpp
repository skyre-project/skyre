// name: Setting_fCombatApproachTargetSlowdownDecelerationMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3ef0 is the setting "fCombatApproachTargetSlowdownDecelerationMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3ef0[];

extern "C" void sub_141758d70() {
    DestroySetting<GameSettings>(fCombatApproachTargetSlowdownDecelerationMult_Setting);
}
