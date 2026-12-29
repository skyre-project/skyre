// name: Setting_fWeaponConditionReloadJam6_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5a18 is the setting "fWeaponConditionReloadJam6")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5a18[];

extern "C" void sub_14176c460() {
    DestroySetting<GameSettings>(fWeaponConditionReloadJam6_Setting);
}
