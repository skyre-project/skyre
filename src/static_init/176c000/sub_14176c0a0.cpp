// name: Setting_fWeaponConditionRateOfFire4_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a58f8 is the setting "fWeaponConditionRateOfFire4")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a58f8[];

extern "C" void sub_14176c0a0() {
    DestroySetting<GameSettings>(fWeaponConditionRateOfFire4_Setting);
}
