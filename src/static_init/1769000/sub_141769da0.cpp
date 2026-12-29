// name: Setting_fStaminaAttackWeaponBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7ed8 is the setting "fStaminaAttackWeaponBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7ed8[];

extern "C" void sub_141769da0() {
    DestroySetting<GameSettings>(fStaminaAttackWeaponBase_Setting);
}
