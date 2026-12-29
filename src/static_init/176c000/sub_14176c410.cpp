// name: Setting_fWeaponConditionReloadJam5_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5a00 is the setting "fWeaponConditionReloadJam5")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5a00[];

extern "C" void sub_14176c410() {
    DestroySetting<GameSettings>(fWeaponConditionReloadJam5_Setting);
}
