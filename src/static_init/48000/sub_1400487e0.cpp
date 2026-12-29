// name: Setting_fCombatProjectileMaxRangeOptimalMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4a70 is the setting "fCombatProjectileMaxRangeOptimalMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4a70[];
extern "C" void dtor_141765070();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400487e0() throw(...) {
    AddSetting<GameSettings>(fCombatProjectileMaxRangeOptimalMult_Setting);
    crt_atexit(dtor_141765070);
}
