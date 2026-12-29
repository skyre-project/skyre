// name: Setting_iXPRewardHackComputerAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b26e8 is the setting "iXPRewardHackComputerAverage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b26e8[];

extern "C" void sub_14178c420() {
    DestroySetting<GameSettings>(iXPRewardHackComputerAverage_Setting);
}
