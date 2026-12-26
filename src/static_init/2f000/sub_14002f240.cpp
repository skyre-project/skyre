// name: Setting_fSandboxDurationMultSleeping_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0ad0 is the setting "fSandboxDurationMultSleeping")
#include "types/SettingInit.h"
extern "C" char desc_1420a0ad0[];
extern "C" void dtor_141754fe0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002f240() throw(...) {
    AddSetting<GameSettings>(desc_1420a0ad0);
    atexit(dtor_141754fe0);
}
