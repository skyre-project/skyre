// name: Setting_fWeaponConditionRateOfFire7_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5940 is the setting "fWeaponConditionRateOfFire7")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5940[];

extern "C" void sub_14176c190() {
    DestroySetting<GameSettings>(fWeaponConditionRateOfFire7_Setting);
}
