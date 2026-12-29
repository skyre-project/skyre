// name: Setting_fCombatIronSightsRangeMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4920 is the setting "fCombatIronSightsRangeMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4920[];
extern "C" void dtor_1417647b0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400479e0() throw(...) {
    AddSetting<GameSettings>(fCombatIronSightsRangeMult_Setting);
    crt_atexit(dtor_1417647b0);
}
