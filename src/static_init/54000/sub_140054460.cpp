// name: Setting_fWeaponConditionSpread2_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5aa8 is the setting "fWeaponConditionSpread2")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5aa8[];
extern "C" void dtor_14176c640();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140054460() throw(...) {
    AddSetting<GameSettings>(fWeaponConditionSpread2_Setting);
    crt_atexit(dtor_14176c640);
}
