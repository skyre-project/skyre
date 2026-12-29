// name: Setting_fPickupWeaponTargetUnreachableDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4770 is the setting "fPickupWeaponTargetUnreachableDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4770[];

extern "C" void sub_141768d60() {
    DestroySetting<GameSettings>(fPickupWeaponTargetUnreachableDistanceMult_Setting);
}
