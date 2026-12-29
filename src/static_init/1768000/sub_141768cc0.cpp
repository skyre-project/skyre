// name: Setting_fPickupWeaponRangedDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4728 is the setting "fPickupWeaponRangedDistanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4728[];

extern "C" void sub_141768cc0() {
    DestroySetting<GameSettings>(fPickupWeaponRangedDistanceMin_Setting);
}
