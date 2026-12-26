// name: Setting_fHeadTrackSpeedMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0158 is the setting "fHeadTrackSpeedMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a0158[];
extern "C" void dtor_141753500();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002c740() throw(...) {
    AddSetting<GameSettings>(desc_1420a0158);
    atexit(dtor_141753500);
}
