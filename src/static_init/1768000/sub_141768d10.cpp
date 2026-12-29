// name: Setting_fPickupWeaponRangedMeleeDPSRatioThreshold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4788 is the setting "fPickupWeaponRangedMeleeDPSRatioThreshold")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4788[];

extern "C" void sub_141768d10() {
    DestroySetting<GameSettings>(fPickupWeaponRangedMeleeDPSRatioThreshold_Setting);
}
