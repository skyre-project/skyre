// name: Setting_iXPRewardPickLockHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b27f0 is the setting "iXPRewardPickLockHard")
#include "types/SettingInit.h"
extern "C" char DAT_1420b27f0[];

extern "C" void sub_14178c970() {
    DestroySetting<GameSettings>(DAT_1420b27f0);
}
