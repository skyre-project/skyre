// name: Setting_iXPRewardKillNPCVeryEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b25c8 is the setting "iXPRewardKillNPCVeryEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b25c8[];

extern "C" void sub_14178c6a0() {
    DestroySetting<GameSettings>(iXPRewardKillNPCVeryEasy_Setting);
}
