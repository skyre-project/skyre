// name: Setting_fSandboxEnergyMultSleeping_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0b90 is the setting "fSandboxEnergyMultSleeping")
#include "types/SettingInit.h"
extern "C" char desc_1420a0b90[];
extern "C" void dtor_1417552b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002f6c0() throw(...) {
    AddSetting<GameSettings>(desc_1420a0b90);
    atexit(dtor_1417552b0);
}
