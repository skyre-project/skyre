// name: Setting_fCombatPerchAttackChanceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2918 is the setting "fCombatPerchAttackChanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2918[];

extern "C" void sub_14175f170() {
    DestroySetting<GameSettings>(fCombatPerchAttackChanceMax_Setting);
}
