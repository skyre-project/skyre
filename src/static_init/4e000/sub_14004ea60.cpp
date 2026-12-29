// name: Setting_fPickupWeaponUnarmedDistanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a46c8 is the setting "fPickupWeaponUnarmedDistanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a46c8[];
extern "C" void dtor_141768e00();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004ea60() throw(...) {
    AddSetting<GameSettings>(fPickupWeaponUnarmedDistanceMin_Setting);
    crt_atexit(dtor_141768e00);
}
