// name: Setting_fCombatAttackChanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1730 is the setting "fCombatAttackChanceMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420a1730[];

extern "C" void sub_1417594a0() {
    DestroySetting<GameSettings>(DAT_1420a1730);
}
