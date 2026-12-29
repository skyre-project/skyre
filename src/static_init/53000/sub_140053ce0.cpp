// name: Setting_fWeaponConditionRateOfFire7_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5940 is the setting "fWeaponConditionRateOfFire7")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5940[];
extern "C" void dtor_14176c190();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140053ce0() throw(...) {
    AddSetting<GameSettings>(fWeaponConditionRateOfFire7_Setting);
    crt_atexit(dtor_14176c190);
}
