// name: Setting_fCombatBlockChanceWeaponMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1a30 is the setting "fCombatBlockChanceWeaponMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1a30[];

extern "C" void sub_141759a90() {
    DestroySetting<GameSettings>(fCombatBlockChanceWeaponMult_Setting);
}
