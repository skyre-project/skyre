// name: Setting_fWeaponConditionRateOfFire9_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5970 is the setting "fWeaponConditionRateOfFire9")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5970[];

extern "C" void sub_14176c230() {
    DestroySetting<GameSettings>(fWeaponConditionRateOfFire9_Setting);
}
