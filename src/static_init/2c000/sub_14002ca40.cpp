// name: Setting_fIdleMarkerAngleTolerance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0e60 is the setting "fIdleMarkerAngleTolerance")
#include "types/SettingInit.h"
extern "C" char desc_1420a0e60[];
extern "C" void dtor_1417536e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002ca40() throw(...) {
    AddSetting<GameSettings>(desc_1420a0e60);
    atexit(dtor_1417536e0);
}
