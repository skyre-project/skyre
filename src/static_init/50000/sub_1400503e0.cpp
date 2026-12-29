// name: Setting_fStaminaAttackWeaponMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7ef0 is the setting "fStaminaAttackWeaponMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7ef0[];
extern "C" void dtor_141769df0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400503e0() throw(...) {
    AddSetting<GameSettings>(fStaminaAttackWeaponMult_Setting);
    crt_atexit(dtor_141769df0);
}
