// name: Setting_fSandboxMealDurationMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0a88 is the setting "fSandboxMealDurationMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a0a88[];
extern "C" void dtor_1417553f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002f8c0() throw(...) {
    AddSetting<GameSettings>(desc_1420a0a88);
    atexit(dtor_1417553f0);
}
