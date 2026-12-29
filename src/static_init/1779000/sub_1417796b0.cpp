// name: Setting_fShockBranchLifetime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab790 is the setting "fShockBranchLifetime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab790[];

extern "C" void sub_1417796b0() {
    DestroySetting<GameSettings>(fShockBranchLifetime_Setting);
}
