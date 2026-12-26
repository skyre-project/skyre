// name: Setting_iCombatFlankingAngleOffsetGoalCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2168 is the setting "iCombatFlankingAngleOffsetGoalCount")
#include "types/SettingInit.h"
extern "C" char DAT_1420a2168[];

extern "C" void sub_141761100() {
    DestroySetting<GameSettings>(DAT_1420a2168);
}
