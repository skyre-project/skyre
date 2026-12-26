// name: Setting_fMagicRangeTargetCostMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aacc8 is the setting "fMagicRangeTargetCostMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420aacc8[];

extern "C" void sub_1417786c0() {
    DestroySetting<GameSettings>(DAT_1420aacc8);
}
