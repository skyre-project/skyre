// name: Setting_fCombatRangedAttackHoldTimeMinDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1bb0 is the setting "fCombatRangedAttackHoldTimeMinDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1bb0[];

extern "C" void sub_14175f5d0() {
    DestroySetting<GameSettings>(DAT_1420a1bb0);
}
