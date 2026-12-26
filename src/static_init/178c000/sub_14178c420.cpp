// name: Setting_iXPRewardHackComputerAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b26e8 is the setting "iXPRewardHackComputerAverage")
#include "types/SettingInit.h"
extern "C" char DAT_1420b26e8[];

extern "C" void sub_14178c420() {
    DestroySetting<GameSettings>(DAT_1420b26e8);
}
