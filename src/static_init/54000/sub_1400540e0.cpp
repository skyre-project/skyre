// name: Setting_fWeaponConditionReloadJam5_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5a00 is the setting "fWeaponConditionReloadJam5")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5a00[];
extern "C" void dtor_14176c410();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400540e0() throw(...) {
    AddSetting<GameSettings>(fWeaponConditionReloadJam5_Setting);
    crt_atexit(dtor_14176c410);
}
