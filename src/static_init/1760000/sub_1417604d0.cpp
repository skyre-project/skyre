// name: Setting_fCombatSpecialAttackChanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1940 is the setting "fCombatSpecialAttackChanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1940[];

extern "C" void sub_1417604d0() {
    DestroySetting<GameSettings>(fCombatSpecialAttackChanceMin_Setting);
}
