// name: Setting_fSandboxLunchMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0a28 is the setting "fSandboxLunchMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a0a28[];
extern "C" void dtor_141755350();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002f7c0() throw(...) {
    AddSetting<GameSettings>(desc_1420a0a28);
    atexit(dtor_141755350);
}
