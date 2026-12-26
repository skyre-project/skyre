// name: Setting_fCombatSearchWanderDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3b78 is the setting "fCombatSearchWanderDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a3b78[];

extern "C" void sub_1417601b0() {
    DestroySetting<GameSettings>(DAT_1420a3b78);
}
