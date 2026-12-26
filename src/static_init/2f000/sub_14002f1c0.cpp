// name: Setting_fSandboxDurationMultSitting_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0ab8 is the setting "fSandboxDurationMultSitting")
#include "types/SettingInit.h"
extern "C" char desc_1420a0ab8[];
extern "C" void dtor_141754f90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002f1c0() throw(...) {
    AddSetting<GameSettings>(desc_1420a0ab8);
    atexit(dtor_141754f90);
}
