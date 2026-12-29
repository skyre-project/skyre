// name: Setting_fCombatForwardAttackChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5da8 is the setting "fCombatForwardAttackChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5da8[];

extern "C" void sub_1417643f0() {
    DestroySetting<GameSettings>(fCombatForwardAttackChance_Setting);
}
