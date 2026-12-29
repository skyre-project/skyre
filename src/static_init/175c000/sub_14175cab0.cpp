// name: Setting_fCombatGroundAttackChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a28b8 is the setting "fCombatGroundAttackChanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a28b8[];

extern "C" void sub_14175cab0() {
    DestroySetting<GameSettings>(fCombatGroundAttackChanceMax_Setting);
}
