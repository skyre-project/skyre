// name: Setting_fCombatCoverAttackMaxWaitTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a26f0 is the setting "fCombatCoverAttackMaxWaitTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a26f0[];

extern "C" void sub_14175a580() {
    DestroySetting<GameSettings>(DAT_1420a26f0);
}
