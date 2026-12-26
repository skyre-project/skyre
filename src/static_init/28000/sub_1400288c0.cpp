// name: Setting_fAIUseWeaponAnimationTimeoutSeconds_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0620 is the setting "fAIUseWeaponAnimationTimeoutSeconds")
#include "types/SettingInit.h"
extern "C" char Setting_fAIUseWeaponAnimationTimeoutSeconds[];
extern "C" void dtor_141750df0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400288c0() throw(...) {
    AddSetting<GameSettings>(Setting_fAIUseWeaponAnimationTimeoutSeconds);
    crt_atexit(dtor_141750df0);
}
