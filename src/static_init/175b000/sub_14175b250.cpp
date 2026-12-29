// name: Setting_fCombatDiveBombOffsetPercent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2750 is the setting "fCombatDiveBombOffsetPercent")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2750[];

extern "C" void sub_14175b250() {
    DestroySetting<GameSettings>(fCombatDiveBombOffsetPercent_Setting);
}
