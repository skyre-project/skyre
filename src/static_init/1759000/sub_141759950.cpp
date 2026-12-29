// name: Setting_fCombatBlockAttackReachMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a19e8 is the setting "fCombatBlockAttackReachMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a19e8[];

extern "C" void sub_141759950() {
    DestroySetting<GameSettings>(fCombatBlockAttackReachMult_Setting);
}
