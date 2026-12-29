// name: Setting_fDisarmedPickupWeaponDistanceMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4758 is the setting "fDisarmedPickupWeaponDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4758[];
extern "C" void dtor_141768a90();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004e4e0() throw(...) {
    AddSetting<GameSettings>(fDisarmedPickupWeaponDistanceMult_Setting);
    crt_atexit(dtor_141768a90);
}
