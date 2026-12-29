// name: Setting_fCombatDodgeReactionTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a36c8 is the setting "fCombatDodgeReactionTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a36c8[];

extern "C" void sub_14175b570() {
    DestroySetting<GameSettings>(fCombatDodgeReactionTime_Setting);
}
