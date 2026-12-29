// name: Setting_fDamageToWeaponMeleeMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7920 is the setting "fDamageToWeaponMeleeMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7920[];
extern "C" void dtor_141766290();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004a4e0() throw(...) {
    AddSetting<GameSettings>(fDamageToWeaponMeleeMult_Setting);
    crt_atexit(dtor_141766290);
}
