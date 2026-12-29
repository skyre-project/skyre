// name: Setting_fPickupWeaponRangedDistanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4728 is the setting "fPickupWeaponRangedDistanceMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4728[];
extern "C" void dtor_141768cc0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004e860() throw(...) {
    AddSetting<GameSettings>(fPickupWeaponRangedDistanceMin_Setting);
    crt_atexit(dtor_141768cc0);
}
