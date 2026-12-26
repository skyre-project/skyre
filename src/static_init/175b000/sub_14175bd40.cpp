// name: Setting_fCombatFlankingDirectionOffsetCostMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a20c0 is the setting "fCombatFlankingDirectionOffsetCostMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a20c0[];

extern "C" void sub_14175bd40() {
    DestroySetting<GameSettings>(DAT_1420a20c0);
}
