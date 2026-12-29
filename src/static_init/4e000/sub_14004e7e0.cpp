// name: Setting_fPickupWeaponRangedDistanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4740 is the setting "fPickupWeaponRangedDistanceMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4740[];
extern "C" void dtor_141768c70();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004e7e0() throw(...) {
    AddSetting<GameSettings>(fPickupWeaponRangedDistanceMax_Setting);
    crt_atexit(dtor_141768c70);
}
