// name: Setting_fCombatInventoryMinEquipTimeWeapon_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3278 is the setting "fCombatInventoryMinEquipTimeWeapon")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3278[];

extern "C" void sub_14175d4b0() {
    DestroySetting<GameSettings>(fCombatInventoryMinEquipTimeWeapon_Setting);
}
