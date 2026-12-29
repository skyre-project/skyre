// name: Setting_fCombatDodgeAnticipateThreatTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a36b0 is the setting "fCombatDodgeAnticipateThreatTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a36b0[];

extern "C" void sub_14175b390() {
    DestroySetting<GameSettings>(fCombatDodgeAnticipateThreatTime_Setting);
}
