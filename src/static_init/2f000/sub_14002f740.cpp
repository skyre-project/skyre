// name: Setting_fSandboxEnergyMultWandering_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0c08 is the setting "fSandboxEnergyMultWandering")
#include "types/SettingInit.h"
extern "C" char desc_1420a0c08[];
extern "C" void dtor_141755300();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002f740() throw(...) {
    AddSetting<GameSettings>(desc_1420a0c08);
    atexit(dtor_141755300);
}
