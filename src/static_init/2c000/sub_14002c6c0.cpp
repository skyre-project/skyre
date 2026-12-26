// name: Setting_fHeadTrackSpeedMaxAngle_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a01a0 is the setting "fHeadTrackSpeedMaxAngle")
#include "types/SettingInit.h"
extern "C" char desc_1420a01a0[];
extern "C" void dtor_1417534b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002c6c0() throw(...) {
    AddSetting<GameSettings>(desc_1420a01a0);
    atexit(dtor_1417534b0);
}
