// name: Setting_fCombatStrengthUpdateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5178 is the setting "fCombatStrengthUpdateTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5178[];

extern "C" void sub_141765520() {
    DestroySetting<GameSettings>(fCombatStrengthUpdateTime_Setting);
}
