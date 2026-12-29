// name: Setting_fWeaponConditionReloadJam2_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a59b8 is the setting "fWeaponConditionReloadJam2")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a59b8[];
extern "C" void dtor_14176c320();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140053f60() throw(...) {
    AddSetting<GameSettings>(fWeaponConditionReloadJam2_Setting);
    crt_atexit(dtor_14176c320);
}
