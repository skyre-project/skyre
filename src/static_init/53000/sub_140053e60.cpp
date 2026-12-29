// name: Setting_fWeaponConditionReloadJam10_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5a78 is the setting "fWeaponConditionReloadJam10")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5a78[];
extern "C" void dtor_14176c280();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140053e60() throw(...) {
    AddSetting<GameSettings>(fWeaponConditionReloadJam10_Setting);
    crt_atexit(dtor_14176c280);
}
