// name: Setting_fSandboxEnergyMultIdleMarker_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0bc0 is the setting "fSandboxEnergyMultIdleMarker")
#include "types/SettingInit.h"
extern "C" char desc_1420a0bc0[];
extern "C" void dtor_141755210();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002f5c0() throw(...) {
    AddSetting<GameSettings>(desc_1420a0bc0);
    atexit(dtor_141755210);
}
