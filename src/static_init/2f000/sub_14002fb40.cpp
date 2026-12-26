// name: Setting_fSandboxSleepStartMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0980 is the setting "fSandboxSleepStartMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a0980[];
extern "C" void dtor_141755580();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002fb40() throw(...) {
    AddSetting<GameSettings>(desc_1420a0980);
    atexit(dtor_141755580);
}
