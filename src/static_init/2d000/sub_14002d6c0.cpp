// name: Setting_fMaxSandboxRescanSeconds_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0938 is the setting "fMaxSandboxRescanSeconds")
#include "types/SettingInit.h"
extern "C" char desc_1420a0938[];
extern "C" void dtor_141753eb0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002d6c0() throw(...) {
    AddSetting<GameSettings>(desc_1420a0938);
    atexit(dtor_141753eb0);
}
