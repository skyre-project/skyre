// name: Setting_fWeaponConditionRateOfFire10_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5988 is the setting "fWeaponConditionRateOfFire10")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5988[];

extern "C" void sub_14176bf60() {
    DestroySetting<GameSettings>(fWeaponConditionRateOfFire10_Setting);
}
