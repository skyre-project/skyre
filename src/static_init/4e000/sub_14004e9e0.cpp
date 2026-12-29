// name: Setting_fPickupWeaponUnarmedDistanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a46e0 is the setting "fPickupWeaponUnarmedDistanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a46e0[];
extern "C" void dtor_141768db0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004e9e0() throw(...) {
    AddSetting<GameSettings>(fPickupWeaponUnarmedDistanceMax_Setting);
    crt_atexit(dtor_141768db0);
}
