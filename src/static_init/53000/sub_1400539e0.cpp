// name: Setting_fWeaponConditionRateOfFire1_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a58b0 is the setting "fWeaponConditionRateOfFire1")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a58b0[];
extern "C" void dtor_14176bfb0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400539e0() throw(...) {
    AddSetting<GameSettings>(fWeaponConditionRateOfFire1_Setting);
    crt_atexit(dtor_14176bfb0);
}
