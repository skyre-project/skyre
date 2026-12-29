// name: Setting_fWeaponConditionRateOfFire6_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5928 is the setting "fWeaponConditionRateOfFire6")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5928[];

extern "C" void sub_14176c140() {
    DestroySetting<GameSettings>(fWeaponConditionRateOfFire6_Setting);
}
