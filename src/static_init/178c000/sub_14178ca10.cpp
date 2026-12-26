// name: Setting_iXPRewardPickLockVeryHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2808 is the setting "iXPRewardPickLockVeryHard")
#include "types/SettingInit.h"
extern "C" char DAT_1420b2808[];

extern "C" void sub_14178ca10() {
    DestroySetting<GameSettings>(DAT_1420b2808);
}
