// name: Setting_iXPRewardPickLock_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9fa8 is the setting "iXPRewardPickLock")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9fa8[];

extern "C" void sub_141776eb0() {
    DestroySetting<GameSettings>(DAT_1420a9fa8);
}
