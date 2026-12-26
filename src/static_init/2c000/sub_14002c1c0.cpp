// name: Setting_fFollowWalkMinSlowdownMultiplier_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0cf8 is the setting "fFollowWalkMinSlowdownMultiplier")
#include "types/SettingInit.h"
extern "C" char desc_1420a0cf8[];
extern "C" void dtor_141753190();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002c1c0() throw(...) {
    AddSetting<GameSettings>(desc_1420a0cf8);
    atexit(dtor_141753190);
}
