// name: Setting_iXPRewardPickLockVeryEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b27a8 is the setting "iXPRewardPickLockVeryEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b27a8[];

extern "C" void sub_14178c9c0() {
    DestroySetting<GameSettings>(iXPRewardPickLockVeryEasy_Setting);
}
