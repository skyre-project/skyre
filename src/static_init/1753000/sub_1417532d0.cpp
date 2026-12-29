// name: Setting_fFriendMinimumLastHitTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f7f8 is the setting "fFriendMinimumLastHitTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f7f8[];

extern "C" void sub_1417532d0() {
    DestroySetting<GameSettings>(fFriendMinimumLastHitTime_Setting);
}
