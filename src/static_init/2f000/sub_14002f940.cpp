// name: Setting_fSandboxMealDurationMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0a70 is the setting "fSandboxMealDurationMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a0a70[];
extern "C" void dtor_141755440();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002f940() throw(...) {
    AddSetting<GameSettings>(desc_1420a0a70);
    atexit(dtor_141755440);
}
