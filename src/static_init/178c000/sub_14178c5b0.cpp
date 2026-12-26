// name: Setting_iXPRewardKillNPCAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b25f8 is the setting "iXPRewardKillNPCAverage")
#include "types/SettingInit.h"
extern "C" char DAT_1420b25f8[];

extern "C" void sub_14178c5b0() {
    DestroySetting<GameSettings>(DAT_1420b25f8);
}
