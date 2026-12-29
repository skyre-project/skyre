// name: Setting_fWeaponConditionRateOfFire1_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a58b0 is the setting "fWeaponConditionRateOfFire1")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a58b0[];

extern "C" void sub_14176bfb0() {
    DestroySetting<GameSettings>(fWeaponConditionRateOfFire1_Setting);
}
