// name: Setting_fWeaponConditionRateOfFire10_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5988 is the setting "fWeaponConditionRateOfFire10")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5988[];
extern "C" void dtor_14176bf60();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140053960() throw(...) {
    AddSetting<GameSettings>(fWeaponConditionRateOfFire10_Setting);
    crt_atexit(dtor_14176bf60);
}
