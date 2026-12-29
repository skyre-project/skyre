// name: Setting_fWeaponConditionRateOfFire9_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5970 is the setting "fWeaponConditionRateOfFire9")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5970[];
extern "C" void dtor_14176c230();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140053de0() throw(...) {
    AddSetting<GameSettings>(fWeaponConditionRateOfFire9_Setting);
    crt_atexit(dtor_14176c230);
}
