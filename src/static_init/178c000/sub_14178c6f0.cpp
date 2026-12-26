// name: Setting_iXPRewardKillNPCVeryHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2628 is the setting "iXPRewardKillNPCVeryHard")
#include "types/SettingInit.h"
extern "C" char DAT_1420b2628[];

extern "C" void sub_14178c6f0() {
    DestroySetting<GameSettings>(DAT_1420b2628);
}
