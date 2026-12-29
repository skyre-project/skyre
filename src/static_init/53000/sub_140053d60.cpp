// name: Setting_fWeaponConditionRateOfFire8_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5958 is the setting "fWeaponConditionRateOfFire8")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5958[];
extern "C" void dtor_14176c1e0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140053d60() throw(...) {
    AddSetting<GameSettings>(fWeaponConditionRateOfFire8_Setting);
    crt_atexit(dtor_14176c1e0);
}
