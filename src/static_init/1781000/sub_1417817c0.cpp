// name: Setting_sMagicEnhanceWeaponNoWeapon_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af960 is the setting "sMagicEnhanceWeaponNoWeapon")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af960[];

extern "C" void sub_1417817c0() {
    DestroySetting<GameSettings>(sMagicEnhanceWeaponNoWeapon_Setting);
}
