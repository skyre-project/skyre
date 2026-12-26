// name: Setting_fTrackEyeXY_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0400 is the setting "fTrackEyeXY")
#include "types/SettingInit.h"
extern "C" char desc_1420b0400[];
extern "C" void dtor_141789a30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007fad0() throw(...) {
    AddSetting<GameSettings>(desc_1420b0400);
    atexit(dtor_141789a30);
}
