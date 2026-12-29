// name: Setting_fWeaponConditionRateOfFire3_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a58e0 is the setting "fWeaponConditionRateOfFire3")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a58e0[];
extern "C" void dtor_14176c050();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140053ae0() throw(...) {
    AddSetting<GameSettings>(fWeaponConditionRateOfFire3_Setting);
    crt_atexit(dtor_14176c050);
}
