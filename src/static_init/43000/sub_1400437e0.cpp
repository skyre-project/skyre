// name: Setting_fArmorScalingFactor_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7d70 is the setting "fArmorScalingFactor")
#include "types/SettingInit.h"
extern "C" char desc_1420a7d70[];
extern "C" void dtor_141761e70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400437e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a7d70);
    atexit(dtor_141761e70);
}
