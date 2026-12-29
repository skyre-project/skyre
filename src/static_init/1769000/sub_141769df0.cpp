// name: Setting_fStaminaAttackWeaponMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7ef0 is the setting "fStaminaAttackWeaponMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7ef0[];

extern "C" void sub_141769df0() {
    DestroySetting<GameSettings>(fStaminaAttackWeaponMult_Setting);
}
