// name: Setting_fSandboxDurationMultEatStanding_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0b30 is the setting "fSandboxDurationMultEatStanding")
#include "types/SettingInit.h"
extern "C" char desc_1420a0b30[];
extern "C" void dtor_141754ea0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002f040() throw(...) {
    AddSetting<GameSettings>(desc_1420a0b30);
    atexit(dtor_141754ea0);
}
