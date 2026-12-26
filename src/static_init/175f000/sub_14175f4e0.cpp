// name: Setting_fCombatRangedAttackHoldTimeAbsoluteMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1b98 is the setting "fCombatRangedAttackHoldTimeAbsoluteMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1b98[];

extern "C" void sub_14175f4e0() {
    DestroySetting<GameSettings>(DAT_1420a1b98);
}
