// name: Setting_fPickupWeaponMeleeWeaponDPSMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a47b8 is the setting "fPickupWeaponMeleeWeaponDPSMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a47b8[];
extern "C" void dtor_141768bd0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004e6e0() throw(...) {
    AddSetting<GameSettings>(fPickupWeaponMeleeWeaponDPSMult_Setting);
    crt_atexit(dtor_141768bd0);
}
