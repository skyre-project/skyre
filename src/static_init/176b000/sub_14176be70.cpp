// name: Setting_fWeaponConditionJam7_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5850 is the setting "fWeaponConditionJam7")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5850[];

extern "C" void sub_14176be70() {
    DestroySetting<GameSettings>(fWeaponConditionJam7_Setting);
}
