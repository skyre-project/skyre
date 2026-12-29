// name: Setting_fWeaponConditionReloadJam10_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5a78 is the setting "fWeaponConditionReloadJam10")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5a78[];

extern "C" void sub_14176c280() {
    DestroySetting<GameSettings>(fWeaponConditionReloadJam10_Setting);
}
