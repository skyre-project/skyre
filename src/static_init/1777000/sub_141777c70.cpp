// name: Setting_fMagicDualCastingCostMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abbe0 is the setting "fMagicDualCastingCostMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abbe0[];

extern "C" void sub_141777c70() {
    DestroySetting<GameSettings>(fMagicDualCastingCostMult_Setting);
}
