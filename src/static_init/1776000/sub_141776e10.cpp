// name: Setting_iXPRewardHackComputer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9fc0 is the setting "iXPRewardHackComputer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9fc0[];

extern "C" void sub_141776e10() {
    DestroySetting<GameSettings>(iXPRewardHackComputer_Setting);
}
