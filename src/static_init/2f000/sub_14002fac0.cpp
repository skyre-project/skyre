// name: Setting_fSandboxSleepStartMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0998 is the setting "fSandboxSleepStartMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a0998[];
extern "C" void dtor_141755530();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002fac0() throw(...) {
    AddSetting<GameSettings>(desc_1420a0998);
    atexit(dtor_141755530);
}
