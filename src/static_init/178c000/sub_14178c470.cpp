// name: Setting_iXPRewardHackComputerEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b26d0 is the setting "iXPRewardHackComputerEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b26d0[];

extern "C" void sub_14178c470() {
    DestroySetting<GameSettings>(iXPRewardHackComputerEasy_Setting);
}
