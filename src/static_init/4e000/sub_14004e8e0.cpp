// name: Setting_fPickupWeaponRangedMeleeDPSRatioThreshold_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4788 is the setting "fPickupWeaponRangedMeleeDPSRatioThreshold")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4788[];
extern "C" void dtor_141768d10();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004e8e0() throw(...) {
    AddSetting<GameSettings>(fPickupWeaponRangedMeleeDPSRatioThreshold_Setting);
    crt_atexit(dtor_141768d10);
}
