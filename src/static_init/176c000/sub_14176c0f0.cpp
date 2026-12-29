// name: Setting_fWeaponConditionRateOfFire5_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5910 is the setting "fWeaponConditionRateOfFire5")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5910[];

extern "C" void sub_14176c0f0() {
    DestroySetting<GameSettings>(fWeaponConditionRateOfFire5_Setting);
}
