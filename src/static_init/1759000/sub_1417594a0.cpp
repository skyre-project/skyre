// name: Setting_fCombatAttackChanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1730 is the setting "fCombatAttackChanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1730[];

extern "C" void sub_1417594a0() {
    DestroySetting<GameSettings>(fCombatAttackChanceMin_Setting);
}
