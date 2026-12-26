// name: Setting_fCombatDodgeAnticipateThreatTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a36b0 is the setting "fCombatDodgeAnticipateThreatTime")
#include "types/SettingInit.h"
extern "C" char DAT_1420a36b0[];

extern "C" void sub_14175b390() {
    DestroySetting<GameSettings>(DAT_1420a36b0);
}
