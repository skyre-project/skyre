// name: Setting_fEssentialNonCombatHealRateBonus_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0ff8 is the setting "fEssentialNonCombatHealRateBonus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0ff8[];
extern "C" void dtor_141752740();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002b140() throw(...) {
    AddSetting<GameSettings>(fEssentialNonCombatHealRateBonus_Setting);
    crt_atexit(dtor_141752740);
}
