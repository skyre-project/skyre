// name: Setting_iXPRewardHackComputerVeryEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b26b8 is the setting "iXPRewardHackComputerVeryEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b26b8[];

extern "C" void sub_14178c510() {
    DestroySetting<GameSettings>(iXPRewardHackComputerVeryEasy_Setting);
}
