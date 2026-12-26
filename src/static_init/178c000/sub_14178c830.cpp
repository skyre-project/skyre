// name: Setting_iXPRewardKillOpponentVeryEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2550 is the setting "iXPRewardKillOpponentVeryEasy")
#include "types/SettingInit.h"
extern "C" char DAT_1420b2550[];

extern "C" void sub_14178c830() {
    DestroySetting<GameSettings>(DAT_1420b2550);
}
