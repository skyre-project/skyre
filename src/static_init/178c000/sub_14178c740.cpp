// name: Setting_iXPRewardKillOpponentAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2580 is the setting "iXPRewardKillOpponentAverage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2580[];

extern "C" void sub_14178c740() {
    DestroySetting<GameSettings>(iXPRewardKillOpponentAverage_Setting);
}
