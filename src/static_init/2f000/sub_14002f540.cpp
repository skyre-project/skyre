// name: Setting_fSandboxEnergyMultFurniture_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0ba8 is the setting "fSandboxEnergyMultFurniture")
#include "types/SettingInit.h"
extern "C" char desc_1420a0ba8[];
extern "C" void dtor_1417551c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002f540() throw(...) {
    AddSetting<GameSettings>(desc_1420a0ba8);
    atexit(dtor_1417551c0);
}
