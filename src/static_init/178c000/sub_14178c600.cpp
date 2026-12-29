// name: Setting_iXPRewardKillNPCEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b25e0 is the setting "iXPRewardKillNPCEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b25e0[];

extern "C" void sub_14178c600() {
    DestroySetting<GameSettings>(iXPRewardKillNPCEasy_Setting);
}
