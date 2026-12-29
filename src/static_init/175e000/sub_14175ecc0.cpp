// name: Setting_fCombatPathingGoalRayCastPathDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3e30 is the setting "fCombatPathingGoalRayCastPathDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3e30[];

extern "C" void sub_14175ecc0() {
    DestroySetting<GameSettings>(fCombatPathingGoalRayCastPathDistance_Setting);
}
