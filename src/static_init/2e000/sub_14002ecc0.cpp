// name: Setting_fSandboxBreakfastMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a09e0 is the setting "fSandboxBreakfastMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a09e0[];
extern "C" void dtor_141754c70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002ecc0() throw(...) {
    AddSetting<GameSettings>(desc_1420a09e0);
    atexit(dtor_141754c70);
}
