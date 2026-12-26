// name: Setting_fSandboxEnergyMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0b60 is the setting "fSandboxEnergyMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a0b60[];
extern "C" void dtor_1417550d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002f3c0() throw(...) {
    AddSetting<GameSettings>(desc_1420a0b60);
    atexit(dtor_1417550d0);
}
