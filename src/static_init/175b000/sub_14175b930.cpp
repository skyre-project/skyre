// name: Setting_fCombatFindAllyAttackLocationDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3218 is the setting "fCombatFindAllyAttackLocationDistanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3218[];

extern "C" void sub_14175b930() {
    DestroySetting<GameSettings>(fCombatFindAllyAttackLocationDistanceMin_Setting);
}
