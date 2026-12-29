// name: Setting_fPickupWeaponUnarmedDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a46c8 is the setting "fPickupWeaponUnarmedDistanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a46c8[];

extern "C" void sub_141768e00() {
    DestroySetting<GameSettings>(fPickupWeaponUnarmedDistanceMin_Setting);
}
