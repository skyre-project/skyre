// name: Setting_fSandboxDurationMultEatSitting_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0b18 is the setting "fSandboxDurationMultEatSitting")
#include "types/SettingInit.h"
extern "C" char desc_1420a0b18[];
extern "C" void dtor_141754e50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002efc0() throw(...) {
    AddSetting<GameSettings>(desc_1420a0b18);
    atexit(dtor_141754e50);
}
