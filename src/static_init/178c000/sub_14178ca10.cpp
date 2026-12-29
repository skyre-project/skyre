// name: Setting_iXPRewardPickLockVeryHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2808 is the setting "iXPRewardPickLockVeryHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2808[];

extern "C" void sub_14178ca10() {
    DestroySetting<GameSettings>(iXPRewardPickLockVeryHard_Setting);
}
