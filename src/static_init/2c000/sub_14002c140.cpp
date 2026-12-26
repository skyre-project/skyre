// name: Setting_fFollowWalkMaxSpeedupMultiplier_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0ce0 is the setting "fFollowWalkMaxSpeedupMultiplier")
#include "types/SettingInit.h"
extern "C" char desc_1420a0ce0[];
extern "C" void dtor_141753140();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002c140() throw(...) {
    AddSetting<GameSettings>(desc_1420a0ce0);
    atexit(dtor_141753140);
}
