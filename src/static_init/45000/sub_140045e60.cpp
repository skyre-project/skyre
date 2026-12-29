// name: Setting_fCombatDamageBonusSneakingMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6eb8 is the setting "fCombatDamageBonusSneakingMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6eb8[];
extern "C" void dtor_141763680();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140045e60() throw(...) {
    AddSetting<GameSettings>(fCombatDamageBonusSneakingMult_Setting);
    crt_atexit(dtor_141763680);
}
