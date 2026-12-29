// name: Setting_fCombatBoundWeaponDPSBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7c20 is the setting "fCombatBoundWeaponDPSBonus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7c20[];

extern "C" void sub_1417632c0() {
    DestroySetting<GameSettings>(fCombatBoundWeaponDPSBonus_Setting);
}
