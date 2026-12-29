// name: Setting_fCombatAttackChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1748 is the setting "fCombatAttackChanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1748[];

extern "C" void sub_141759450() {
    DestroySetting<GameSettings>(fCombatAttackChanceMax_Setting);
}
