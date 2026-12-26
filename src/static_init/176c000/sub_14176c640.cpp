// name: Setting_fWeaponConditionSpread2_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5aa8 is the setting "fWeaponConditionSpread2")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5aa8[];

extern "C" void sub_14176c640() {
    DestroySetting<GameSettings>(DAT_1420a5aa8);
}
