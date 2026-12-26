// name: Setting_fSandboxBreakfastMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a09f8 is the setting "fSandboxBreakfastMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a09f8[];
extern "C" void dtor_141754c20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002ec40() throw(...) {
    AddSetting<GameSettings>(desc_1420a09f8);
    atexit(dtor_141754c20);
}
