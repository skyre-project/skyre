// name: Setting_fCombatFlankingAngleOffsetCostMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a20d8 is the setting "fCombatFlankingAngleOffsetCostMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a20d8[];

extern "C" void sub_14175bc00() {
    DestroySetting<GameSettings>(fCombatFlankingAngleOffsetCostMult_Setting);
}
