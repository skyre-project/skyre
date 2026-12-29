// name: Setting_iXPRewardKillOpponentVeryHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b25b0 is the setting "iXPRewardKillOpponentVeryHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b25b0[];

extern "C" void sub_14178c880() {
    DestroySetting<GameSettings>(iXPRewardKillOpponentVeryHard_Setting);
}
