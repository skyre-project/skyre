// name: Setting_fWeaponBloodLifetime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2f90 is the setting "fWeaponBloodLifetime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2f90[];

extern "C" void sub_14178d3c0() {
    DestroySetting<GameSettings>(fWeaponBloodLifetime_Setting);
}
