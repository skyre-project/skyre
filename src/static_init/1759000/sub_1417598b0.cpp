// name: Setting_fCombatBlockAttackChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a19b8 is the setting "fCombatBlockAttackChanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a19b8[];

extern "C" void sub_1417598b0() {
    DestroySetting<GameSettings>(fCombatBlockAttackChanceMax_Setting);
}
