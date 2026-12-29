// name: Setting_fWeaponConditionRateOfFire3_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a58e0 is the setting "fWeaponConditionRateOfFire3")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a58e0[];

extern "C" void sub_14176c050() {
    DestroySetting<GameSettings>(fWeaponConditionRateOfFire3_Setting);
}
