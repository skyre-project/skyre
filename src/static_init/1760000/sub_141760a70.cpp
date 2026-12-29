// name: Setting_fCombatTargetEngagedLastSeenTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1640 is the setting "fCombatTargetEngagedLastSeenTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1640[];

extern "C" void sub_141760a70() {
    DestroySetting<GameSettings>(fCombatTargetEngagedLastSeenTime_Setting);
}
