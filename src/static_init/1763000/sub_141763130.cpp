// name: Setting_fCombatAdvanceNormalAttackChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5dc0 is the setting "fCombatAdvanceNormalAttackChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5dc0[];

extern "C" void sub_141763130() {
    DestroySetting<GameSettings>(fCombatAdvanceNormalAttackChance_Setting);
}
