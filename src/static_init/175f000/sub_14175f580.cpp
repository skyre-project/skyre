// name: Setting_fCombatRangedAttackHoldTimeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1b68 is the setting "fCombatRangedAttackHoldTimeMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1b68[];

extern "C" void sub_14175f580() {
    DestroySetting<GameSettings>(fCombatRangedAttackHoldTimeMin_Setting);
}
