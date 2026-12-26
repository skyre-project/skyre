// name: Setting_fTrackJustAcquiredDuration_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0490 is the setting "fTrackJustAcquiredDuration")
#include "types/SettingInit.h"
extern "C" char desc_1420b0490[];
extern "C" void dtor_141789b70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14007fcd0() throw(...) {
    AddSetting<GameSettings>(desc_1420b0490);
    atexit(dtor_141789b70);
}
