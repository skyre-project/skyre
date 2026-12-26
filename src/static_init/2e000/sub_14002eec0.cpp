// name: Setting_fSandboxDinnerMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0a40 is the setting "fSandboxDinnerMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a0a40[];
extern "C" void dtor_141754db0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002eec0() throw(...) {
    AddSetting<GameSettings>(desc_1420a0a40);
    atexit(dtor_141754db0);
}
