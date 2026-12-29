// name: Setting_fPickupWeaponUnarmedDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a46e0 is the setting "fPickupWeaponUnarmedDistanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a46e0[];

extern "C" void sub_141768db0() {
    DestroySetting<GameSettings>(fPickupWeaponUnarmedDistanceMax_Setting);
}
