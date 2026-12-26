// name: Setting_fCombatAttackCheckTargetRangeDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1838 is the setting "fCombatAttackCheckTargetRangeDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1838[];

extern "C" void sub_1417594f0() {
    DestroySetting<GameSettings>(DAT_1420a1838);
}
