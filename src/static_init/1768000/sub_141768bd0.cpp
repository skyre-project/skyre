// name: Setting_fPickupWeaponMeleeWeaponDPSMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a47b8 is the setting "fPickupWeaponMeleeWeaponDPSMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a47b8[];

extern "C" void sub_141768bd0() {
    DestroySetting<GameSettings>(fPickupWeaponMeleeWeaponDPSMult_Setting);
}
