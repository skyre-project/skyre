// name: Setting_fPickupWeaponMeleeDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4710 is the setting "fPickupWeaponMeleeDistanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4710[];

extern "C" void sub_141768b30() {
    DestroySetting<GameSettings>(fPickupWeaponMeleeDistanceMax_Setting);
}
