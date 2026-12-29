// name: Setting_fActionPointsToggleWeaponDrawn_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0b78 is the setting "fActionPointsToggleWeaponDrawn")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0b78[];

extern "C" void sub_14178aa40() {
    DestroySetting<GameSettings>(fActionPointsToggleWeaponDrawn_Setting);
}
