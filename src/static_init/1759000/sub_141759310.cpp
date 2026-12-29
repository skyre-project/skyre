// name: Setting_fCombatAttackChanceBlockingMultMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a18e0 is the setting "fCombatAttackChanceBlockingMultMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a18e0[];

extern "C" void sub_141759310() {
    DestroySetting<GameSettings>(fCombatAttackChanceBlockingMultMin_Setting);
}
