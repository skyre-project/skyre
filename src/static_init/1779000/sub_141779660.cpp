// name: Setting_fShockBranchBoltsRadiusStrength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab718 is the setting "fShockBranchBoltsRadiusStrength")
#include "types/SettingInit.h"
extern "C" char DAT_1420ab718[];

extern "C" void sub_141779660() {
    DestroySetting<GameSettings>(DAT_1420ab718);
}
