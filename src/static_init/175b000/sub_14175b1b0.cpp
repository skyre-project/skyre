// name: Setting_fCombatDiveBombChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a27c8 is the setting "fCombatDiveBombChanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a27c8[];

extern "C" void sub_14175b1b0() {
    DestroySetting<GameSettings>(fCombatDiveBombChanceMax_Setting);
}
