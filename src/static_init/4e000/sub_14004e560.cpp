// name: Setting_fPickupWeaponDistanceMinMaxDPSMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a47a0 is the setting "fPickupWeaponDistanceMinMaxDPSMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a47a0[];
extern "C" void dtor_141768ae0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004e560() throw(...) {
    AddSetting<GameSettings>(fPickupWeaponDistanceMinMaxDPSMult_Setting);
    crt_atexit(dtor_141768ae0);
}
