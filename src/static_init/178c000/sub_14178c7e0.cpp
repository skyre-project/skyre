// name: Setting_iXPRewardKillOpponentHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2598 is the setting "iXPRewardKillOpponentHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2598[];

extern "C" void sub_14178c7e0() {
    DestroySetting<GameSettings>(iXPRewardKillOpponentHard_Setting);
}
