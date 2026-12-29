// name: Setting_iXPRewardPickLockAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b27d8 is the setting "iXPRewardPickLockAverage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b27d8[];

extern "C" void sub_14178c8d0() {
    DestroySetting<GameSettings>(iXPRewardPickLockAverage_Setting);
}
