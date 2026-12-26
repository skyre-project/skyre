// name: Setting_fAIDistanceTeammateDrawWeapon_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fde0 is the setting "fAIDistanceTeammateDrawWeapon")
#include "types/SettingInit.h"
extern "C" char Setting_fAIDistanceTeammateDrawWeapon[];
extern "C" void dtor_14174f630();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400262c0() throw(...) {
    AddSetting<GameSettings>(Setting_fAIDistanceTeammateDrawWeapon);
    crt_atexit(dtor_14174f630);
}
