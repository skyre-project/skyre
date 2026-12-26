// name: Setting_fCombatDiveBombSlowDownDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2738 is the setting "fCombatDiveBombSlowDownDistance")
#include "types/SettingInit.h"
extern "C" char fCombatDiveBombSlowDownDistance[];

extern "C" void sub_14175b2a0() {
    DestroySetting<GameSettings>(fCombatDiveBombSlowDownDistance);
}
