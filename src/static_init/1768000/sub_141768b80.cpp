// name: Setting_fPickupWeaponMeleeDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a46f8 is the setting "fPickupWeaponMeleeDistanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a46f8[];

extern "C" void sub_141768b80() {
    DestroySetting<GameSettings>(fPickupWeaponMeleeDistanceMin_Setting);
}
