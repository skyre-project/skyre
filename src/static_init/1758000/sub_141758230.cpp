// name: Setting_fCombatAcquireWeaponEnchantmentChargeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4130 is the setting "fCombatAcquireWeaponEnchantmentChargeMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4130[];

extern "C" void sub_141758230() {
    DestroySetting<GameSettings>(fCombatAcquireWeaponEnchantmentChargeMult_Setting);
}
