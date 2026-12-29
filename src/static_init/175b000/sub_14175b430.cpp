// name: Setting_fCombatDodgeChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3740 is the setting "fCombatDodgeChanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3740[];

extern "C" void sub_14175b430() {
    DestroySetting<GameSettings>(fCombatDodgeChanceMax_Setting);
}
