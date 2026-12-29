// name: Setting_fCombatDamageBonusMeleeSneakingMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6ed0 is the setting "fCombatDamageBonusMeleeSneakingMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6ed0[];
extern "C" void dtor_141763630();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140045de0() throw(...) {
    AddSetting<GameSettings>(fCombatDamageBonusMeleeSneakingMult_Setting);
    crt_atexit(dtor_141763630);
}
