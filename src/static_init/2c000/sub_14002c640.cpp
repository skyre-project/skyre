// name: Setting_fHeadTrackSpeedMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0170 is the setting "fHeadTrackSpeedMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a0170[];
extern "C" void dtor_141753460();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002c640() throw(...) {
    AddSetting<GameSettings>(desc_1420a0170);
    atexit(dtor_141753460);
}
