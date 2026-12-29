// name: Setting_fCombatDiveBombChanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a27b0 is the setting "fCombatDiveBombChanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a27b0[];

extern "C" void sub_14175b200() {
    DestroySetting<GameSettings>(fCombatDiveBombChanceMin_Setting);
}
