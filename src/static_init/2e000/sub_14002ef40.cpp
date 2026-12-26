// name: Setting_fSandboxDurationBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0aa0 is the setting "fSandboxDurationBase")
#include "types/SettingInit.h"
extern "C" char desc_1420a0aa0[];
extern "C" void dtor_141754e00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002ef40() throw(...) {
    AddSetting<GameSettings>(desc_1420a0aa0);
    atexit(dtor_141754e00);
}
