// name: Setting_fCombatAttackMovingAttackReachMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1898 is the setting "fCombatAttackMovingAttackReachMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1898[];

extern "C" void sub_141759590() {
    DestroySetting<GameSettings>(fCombatAttackMovingAttackReachMult_Setting);
}
