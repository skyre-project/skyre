// name: Setting_iXPRewardKillNPCAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b25f8 is the setting "iXPRewardKillNPCAverage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b25f8[];

extern "C" void sub_14178c5b0() {
    DestroySetting<GameSettings>(iXPRewardKillNPCAverage_Setting);
}
