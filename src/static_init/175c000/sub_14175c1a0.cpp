// name: Setting_fCombatFlankingMaxTurnAngleGoal_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2318 is the setting "fCombatFlankingMaxTurnAngleGoal")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2318[];

extern "C" void sub_14175c1a0() {
    DestroySetting<GameSettings>(fCombatFlankingMaxTurnAngleGoal_Setting);
}
