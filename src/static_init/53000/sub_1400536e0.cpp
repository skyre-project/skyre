// name: Setting_fWeaponConditionJam5_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5820 is the setting "fWeaponConditionJam5")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5820[];
extern "C" void dtor_14176bdd0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400536e0() throw(...) {
    AddSetting<GameSettings>(fWeaponConditionJam5_Setting);
    crt_atexit(dtor_14176bdd0);
}
