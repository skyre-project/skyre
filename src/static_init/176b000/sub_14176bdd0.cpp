// name: Setting_fWeaponConditionJam5_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5820 is the setting "fWeaponConditionJam5")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5820[];

extern "C" void sub_14176bdd0() {
    DestroySetting<GameSettings>(fWeaponConditionJam5_Setting);
}
