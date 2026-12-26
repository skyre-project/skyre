// name: Setting_fWeaponConditionRateOfFire4_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a58f8 is the setting "fWeaponConditionRateOfFire4")
#include "types/SettingInit.h"
extern "C" char DAT_1420a58f8[];
extern "C" void dtor_14176c0a0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140053b60() throw(...) {
    AddSetting<GameSettings>(DAT_1420a58f8);
    crt_atexit(dtor_14176c0a0);
}
