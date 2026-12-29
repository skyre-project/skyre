// name: Setting_fPickupWeaponRangedDistanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4740 is the setting "fPickupWeaponRangedDistanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4740[];

extern "C" void sub_141768c70() {
    DestroySetting<GameSettings>(fPickupWeaponRangedDistanceMax_Setting);
}
