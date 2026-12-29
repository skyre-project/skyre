// name: Setting_fWeaponConditionSpread2_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5aa8 is the setting "fWeaponConditionSpread2")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5aa8[];

extern "C" void sub_14176c640() {
    DestroySetting<GameSettings>(fWeaponConditionSpread2_Setting);
}
