// name: Setting_fCombatGroupCombatStrengthUpdateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a51a8 is the setting "fCombatGroupCombatStrengthUpdateTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a51a8[];

extern "C" void sub_141764530() {
    DestroySetting<GameSettings>(fCombatGroupCombatStrengthUpdateTime_Setting);
}
