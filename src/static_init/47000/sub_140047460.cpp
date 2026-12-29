// name: Setting_fCombatGiantCreatureReachMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a68b8 is the setting "fCombatGiantCreatureReachMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a68b8[];
extern "C" void dtor_141764440();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140047460() throw(...) {
    AddSetting<GameSettings>(fCombatGiantCreatureReachMult_Setting);
    crt_atexit(dtor_141764440);
}
