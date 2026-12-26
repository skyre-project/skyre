// name: Setting_fSandboxDurationMultFurniture_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0ae8 is the setting "fSandboxDurationMultFurniture")
#include "types/SettingInit.h"
extern "C" char desc_1420a0ae8[];
extern "C" void dtor_141754ef0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002f0c0() throw(...) {
    AddSetting<GameSettings>(desc_1420a0ae8);
    atexit(dtor_141754ef0);
}
