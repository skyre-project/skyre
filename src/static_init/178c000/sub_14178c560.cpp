// name: Setting_iXPRewardHackComputerVeryHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2718 is the setting "iXPRewardHackComputerVeryHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2718[];

extern "C" void sub_14178c560() {
    DestroySetting<GameSettings>(iXPRewardHackComputerVeryHard_Setting);
}
