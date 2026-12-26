// name: Setting_iXPRewardPickLockEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b27c0 is the setting "iXPRewardPickLockEasy")
#include "types/SettingInit.h"
extern "C" char DAT_1420b27c0[];

extern "C" void sub_14178c920() {
    DestroySetting<GameSettings>(DAT_1420b27c0);
}
