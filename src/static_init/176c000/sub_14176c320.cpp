// name: Setting_fWeaponConditionReloadJam2_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a59b8 is the setting "fWeaponConditionReloadJam2")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a59b8[];

extern "C" void sub_14176c320() {
    DestroySetting<GameSettings>(fWeaponConditionReloadJam2_Setting);
}
