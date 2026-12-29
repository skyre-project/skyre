// name: Setting_fCombatPerchAttackTimeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2948 is the setting "fCombatPerchAttackTimeMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2948[];

extern "C" void sub_14175f210() {
    DestroySetting<GameSettings>(fCombatPerchAttackTimeMax_Setting);
}
