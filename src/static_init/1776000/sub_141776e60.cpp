// name: Setting_iXPRewardKillOpponent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9f90 is the setting "iXPRewardKillOpponent")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9f90[];

extern "C" void sub_141776e60() {
    DestroySetting<GameSettings>(iXPRewardKillOpponent_Setting);
}
