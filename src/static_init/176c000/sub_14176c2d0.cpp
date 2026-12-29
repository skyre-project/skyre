// name: Setting_fWeaponConditionReloadJam1_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a59a0 is the setting "fWeaponConditionReloadJam1")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a59a0[];

extern "C" void sub_14176c2d0() {
    DestroySetting<GameSettings>(fWeaponConditionReloadJam1_Setting);
}
