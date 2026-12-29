// name: Setting_fWeaponConditionReloadJam3_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a59d0 is the setting "fWeaponConditionReloadJam3")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a59d0[];
extern "C" void dtor_14176c370();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140053fe0() throw(...) {
    AddSetting<GameSettings>(fWeaponConditionReloadJam3_Setting);
    crt_atexit(dtor_14176c370);
}
