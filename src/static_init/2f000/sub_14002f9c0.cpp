// name: Setting_fSandboxSleepDurationMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a09c8 is the setting "fSandboxSleepDurationMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a09c8[];
extern "C" void dtor_141755490();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002f9c0() throw(...) {
    AddSetting<GameSettings>(desc_1420a09c8);
    atexit(dtor_141755490);
}
