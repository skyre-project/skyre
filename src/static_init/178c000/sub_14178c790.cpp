// name: Setting_iXPRewardKillOpponentEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2568 is the setting "iXPRewardKillOpponentEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2568[];

extern "C" void sub_14178c790() {
    DestroySetting<GameSettings>(iXPRewardKillOpponentEasy_Setting);
}
