// name: Setting_fSandboxEnergyMultSitting_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0b78 is the setting "fSandboxEnergyMultSitting")
#include "types/SettingInit.h"
extern "C" char desc_1420a0b78[];
extern "C" void dtor_141755260();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002f640() throw(...) {
    AddSetting<GameSettings>(desc_1420a0b78);
    atexit(dtor_141755260);
}
