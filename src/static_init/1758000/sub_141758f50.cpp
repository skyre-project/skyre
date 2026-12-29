// name: Setting_fCombatApproachTargetUpdateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3ea8 is the setting "fCombatApproachTargetUpdateTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3ea8[];

extern "C" void sub_141758f50() {
    DestroySetting<GameSettings>(fCombatApproachTargetUpdateTime_Setting);
}
