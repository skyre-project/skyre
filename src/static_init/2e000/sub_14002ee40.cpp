// name: Setting_fSandboxDinnerMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0a58 is the setting "fSandboxDinnerMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a0a58[];
extern "C" void dtor_141754d60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002ee40() throw(...) {
    AddSetting<GameSettings>(desc_1420a0a58);
    atexit(dtor_141754d60);
}
