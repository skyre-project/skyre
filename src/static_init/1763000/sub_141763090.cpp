// name: Setting_fCombatActiveCombatantAttackRangeDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4530 is the setting "fCombatActiveCombatantAttackRangeDistance")
#include "types/SettingInit.h"
extern "C" char Setting_fCombatActiveCombatantAttackRangeDistance[];

extern "C" void sub_141763090() {
    DestroySetting<GameSettings>(Setting_fCombatActiveCombatantAttackRangeDistance);
}
