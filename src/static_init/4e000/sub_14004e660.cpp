// name: Setting_fPickupWeaponMeleeDistanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a46f8 is the setting "fPickupWeaponMeleeDistanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a46f8[];
extern "C" void dtor_141768b80();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004e660() throw(...) {
    AddSetting<GameSettings>(fPickupWeaponMeleeDistanceMin_Setting);
    crt_atexit(dtor_141768b80);
}
