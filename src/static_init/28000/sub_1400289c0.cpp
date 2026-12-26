// name: Setting_fAIUseWeaponToleranceDegrees_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0650 is the setting "fAIUseWeaponToleranceDegrees")
#include "types/SettingInit.h"
extern "C" char Setting_fAIUseWeaponToleranceDegrees[];
extern "C" void dtor_141750e90();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400289c0() throw(...) {
    AddSetting<GameSettings>(Setting_fAIUseWeaponToleranceDegrees);
    crt_atexit(dtor_141750e90);
}
