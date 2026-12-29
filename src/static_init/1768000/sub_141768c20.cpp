// name: Setting_fPickupWeaponMinDPSImprovementPercent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a46b0 is the setting "fPickupWeaponMinDPSImprovementPercent")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a46b0[];

extern "C" void sub_141768c20() {
    DestroySetting<GameSettings>(fPickupWeaponMinDPSImprovementPercent_Setting);
}
