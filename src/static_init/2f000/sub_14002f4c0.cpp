// name: Setting_fSandboxEnergyMultEatStanding_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0bf0 is the setting "fSandboxEnergyMultEatStanding")
#include "types/SettingInit.h"
extern "C" char desc_1420a0bf0[];
extern "C" void dtor_141755170();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002f4c0() throw(...) {
    AddSetting<GameSettings>(desc_1420a0bf0);
    atexit(dtor_141755170);
}
