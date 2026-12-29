// name: Setting_fPickupWeaponMinDPSImprovementPercent_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a46b0 is the setting "fPickupWeaponMinDPSImprovementPercent")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a46b0[];
extern "C" void dtor_141768c20();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004e760() throw(...) {
    AddSetting<GameSettings>(fPickupWeaponMinDPSImprovementPercent_Setting);
    crt_atexit(dtor_141768c20);
}
