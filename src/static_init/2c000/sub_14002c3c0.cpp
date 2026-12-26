// name: Setting_fFriendMinimumLastHitTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f7f8 is the setting "fFriendMinimumLastHitTime")
#include "types/SettingInit.h"
extern "C" char desc_14209f7f8[];
extern "C" void dtor_1417532d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002c3c0() throw(...) {
    AddSetting<GameSettings>(desc_14209f7f8);
    atexit(dtor_1417532d0);
}
