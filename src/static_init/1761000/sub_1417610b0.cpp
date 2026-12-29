// name: Setting_iCombatFlankingAngleOffsetCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2150 is the setting "iCombatFlankingAngleOffsetCount")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a2150[];

extern "C" void sub_1417610b0() {
    DestroySetting<GameSettings>(iCombatFlankingAngleOffsetCount_Setting);
}
