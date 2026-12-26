// name: Setting_fSandboxSleepDurationMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a09b0 is the setting "fSandboxSleepDurationMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a09b0[];
extern "C" void dtor_1417554e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002fa40() throw(...) {
    AddSetting<GameSettings>(desc_1420a09b0);
    atexit(dtor_1417554e0);
}
