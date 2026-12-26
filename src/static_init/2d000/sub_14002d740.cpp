// name: Setting_fMinSandboxRescanSeconds_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0920 is the setting "fMinSandboxRescanSeconds")
#include "types/SettingInit.h"
extern "C" char desc_1420a0920[];
extern "C" void dtor_141753f00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002d740() throw(...) {
    AddSetting<GameSettings>(desc_1420a0920);
    atexit(dtor_141753f00);
}
