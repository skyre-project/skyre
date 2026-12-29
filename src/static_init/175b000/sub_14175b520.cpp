// name: Setting_fCombatDodgeMovingReactionTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a36e0 is the setting "fCombatDodgeMovingReactionTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a36e0[];

extern "C" void sub_14175b520() {
    DestroySetting<GameSettings>(fCombatDodgeMovingReactionTime_Setting);
}
