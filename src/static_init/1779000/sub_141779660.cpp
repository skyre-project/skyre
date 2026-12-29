// name: Setting_fShockBranchBoltsRadiusStrength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab718 is the setting "fShockBranchBoltsRadiusStrength")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab718[];

extern "C" void sub_141779660() {
    DestroySetting<GameSettings>(fShockBranchBoltsRadiusStrength_Setting);
}
