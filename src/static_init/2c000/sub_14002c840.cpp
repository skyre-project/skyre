// name: Setting_fHeadingMarkerAngleTolerance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0e48 is the setting "fHeadingMarkerAngleTolerance")
#include "types/SettingInit.h"
extern "C" char desc_1420a0e48[];
extern "C" void dtor_1417535a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002c840() throw(...) {
    AddSetting<GameSettings>(desc_1420a0e48);
    atexit(dtor_1417535a0);
}
