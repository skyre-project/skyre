// name: Setting_fCombatAttackChanceBlockingSwingMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1910 is the setting "fCombatAttackChanceBlockingSwingMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1910[];

extern "C" void sub_141759360() {
    DestroySetting<GameSettings>(fCombatAttackChanceBlockingSwingMult_Setting);
}
