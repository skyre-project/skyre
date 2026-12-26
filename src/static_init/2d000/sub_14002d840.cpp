// name: Setting_fObjectWeightPickupDetectionMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0560 is the setting "fObjectWeightPickupDetectionMult")
#include "types/SettingInit.h"
extern "C" char Setting_fObjectWeightPickupDetectionMult[];
extern "C" void dtor_141753fa0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002d840() throw(...) {
    AddSetting<GameSettings>(Setting_fObjectWeightPickupDetectionMult);
    atexit(dtor_141753fa0);
}
