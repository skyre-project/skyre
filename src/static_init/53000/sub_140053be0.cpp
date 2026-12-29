// name: Setting_fWeaponConditionRateOfFire5_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5910 is the setting "fWeaponConditionRateOfFire5")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5910[];
extern "C" void dtor_14176c0f0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140053be0() throw(...) {
    AddSetting<GameSettings>(fWeaponConditionRateOfFire5_Setting);
    crt_atexit(dtor_14176c0f0);
}
