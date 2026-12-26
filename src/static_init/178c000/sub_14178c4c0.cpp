// name: Setting_iXPRewardHackComputerHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2700 is the setting "iXPRewardHackComputerHard")
#include "types/SettingInit.h"
extern "C" char DAT_1420b2700[];

extern "C" void sub_14178c4c0() {
    DestroySetting<GameSettings>(DAT_1420b2700);
}
