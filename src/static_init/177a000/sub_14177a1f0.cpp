// name: Setting_iShockBranchNumBolts_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab6e8 is the setting "iShockBranchNumBolts")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab6e8[];

extern "C" void sub_14177a1f0() {
    DestroySetting<GameSettings>(iShockBranchNumBolts_Setting);
}
