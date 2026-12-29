// name: Setting_iXPRewardPickLock_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9fa8 is the setting "iXPRewardPickLock")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9fa8[];

extern "C" void sub_141776eb0() {
    DestroySetting<GameSettings>(iXPRewardPickLock_Setting);
}
