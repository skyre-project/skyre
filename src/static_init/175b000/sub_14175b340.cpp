// name: Setting_fCombatDodgeAcceptableThreatScoreMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3710 is the setting "fCombatDodgeAcceptableThreatScoreMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3710[];

extern "C" void sub_14175b340() {
    DestroySetting<GameSettings>(fCombatDodgeAcceptableThreatScoreMult_Setting);
}
