// name: Setting_fCombatTargetEngagedLastSeenTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1640 is the setting "fCombatTargetEngagedLastSeenTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1640[];

extern "C" void sub_141760a70() {
    DestroySetting<GameSettings>(DAT_1420a1640);
}
