// name: Setting_fWeaponConditionRateOfFire2_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a58c8 is the setting "fWeaponConditionRateOfFire2")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a58c8[];
extern "C" void dtor_14176c000();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140053a60() throw(...) {
    AddSetting<GameSettings>(fWeaponConditionRateOfFire2_Setting);
    crt_atexit(dtor_14176c000);
}
