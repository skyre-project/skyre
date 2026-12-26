// name: Setting_fSandboxDurationMultWandering_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0b48 is the setting "fSandboxDurationMultWandering")
#include "types/SettingInit.h"
extern "C" char desc_1420a0b48[];
extern "C" void dtor_141755030();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002f2c0() throw(...) {
    AddSetting<GameSettings>(desc_1420a0b48);
    atexit(dtor_141755030);
}
