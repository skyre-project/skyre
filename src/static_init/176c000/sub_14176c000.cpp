// name: Setting_fWeaponConditionRateOfFire2_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a58c8 is the setting "fWeaponConditionRateOfFire2")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a58c8[];

extern "C" void sub_14176c000() {
    DestroySetting<GameSettings>(fWeaponConditionRateOfFire2_Setting);
}
