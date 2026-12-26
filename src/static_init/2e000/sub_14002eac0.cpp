// name: Setting_fSandBoxInterMarkerMinDist_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0968 is the setting "fSandBoxInterMarkerMinDist")
#include "types/SettingInit.h"
extern "C" char desc_1420a0968[];
extern "C" void dtor_141754b30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002eac0() throw(...) {
    AddSetting<GameSettings>(desc_1420a0968);
    atexit(dtor_141754b30);
}
