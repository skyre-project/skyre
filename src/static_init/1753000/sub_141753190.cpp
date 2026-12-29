// name: Setting_fFollowWalkMinSlowdownMultiplier_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0cf8 is the setting "fFollowWalkMinSlowdownMultiplier")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0cf8[];

extern "C" void sub_141753190() {
    DestroySetting<GameSettings>(fFollowWalkMinSlowdownMultiplier_Setting);
}
