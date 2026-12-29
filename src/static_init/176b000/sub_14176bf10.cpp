// name: Setting_fWeaponConditionJam9_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5880 is the setting "fWeaponConditionJam9")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5880[];

extern "C" void sub_14176bf10() {
    DestroySetting<GameSettings>(fWeaponConditionJam9_Setting);
}
