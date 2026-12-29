// name: Setting_fCombatPerchAttackTimeMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2930 is the setting "fCombatPerchAttackTimeMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2930[];

extern "C" void sub_14175f260() {
    DestroySetting<GameSettings>(fCombatPerchAttackTimeMin_Setting);
}
