// name: Setting_fPickupWeaponDistanceMinMaxDPSMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a47a0 is the setting "fPickupWeaponDistanceMinMaxDPSMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a47a0[];

extern "C" void sub_141768ae0() {
    DestroySetting<GameSettings>(fPickupWeaponDistanceMinMaxDPSMult_Setting);
}
