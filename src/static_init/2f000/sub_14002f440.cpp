// name: Setting_fSandboxEnergyMultEatSitting_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0bd8 is the setting "fSandboxEnergyMultEatSitting")
#include "types/SettingInit.h"
extern "C" char desc_1420a0bd8[];
extern "C" void dtor_141755120();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002f440() throw(...) {
    AddSetting<GameSettings>(desc_1420a0bd8);
    atexit(dtor_141755120);
}
