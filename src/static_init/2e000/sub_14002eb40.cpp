// name: Setting_fSandBoxRadiusHysteresis_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0908 is the setting "fSandBoxRadiusHysteresis")
#include "types/SettingInit.h"
extern "C" char desc_1420a0908[];
extern "C" void dtor_141754b80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002eb40() throw(...) {
    AddSetting<GameSettings>(desc_1420a0908);
    atexit(dtor_141754b80);
}
