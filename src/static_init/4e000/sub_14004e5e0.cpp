// name: Setting_fPickupWeaponMeleeDistanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4710 is the setting "fPickupWeaponMeleeDistanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4710[];
extern "C" void dtor_141768b30();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004e5e0() throw(...) {
    AddSetting<GameSettings>(fPickupWeaponMeleeDistanceMax_Setting);
    crt_atexit(dtor_141768b30);
}
