// name: Setting_fDamageToWeaponGunMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a78d8 is the setting "fDamageToWeaponGunMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a78d8[];
extern "C" void dtor_1417661f0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004a3e0() throw(...) {
    AddSetting<GameSettings>(fDamageToWeaponGunMult_Setting);
    crt_atexit(dtor_1417661f0);
}
