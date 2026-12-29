// name: Setting_iXPRewardKillNPCHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2610 is the setting "iXPRewardKillNPCHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2610[];

extern "C" void sub_14178c650() {
    DestroySetting<GameSettings>(iXPRewardKillNPCHard_Setting);
}
