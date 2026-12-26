// name: Setting_fHeadTrackSpeedMinAngle_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0188 is the setting "fHeadTrackSpeedMinAngle")
#include "types/SettingInit.h"
extern "C" char desc_1420a0188[];
extern "C" void dtor_141753550();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002c7c0() throw(...) {
    AddSetting<GameSettings>(desc_1420a0188);
    atexit(dtor_141753550);
}
