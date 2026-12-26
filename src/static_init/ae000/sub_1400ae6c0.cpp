// name: Setting_bDebugCombatTargetLocations_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b9d58 is the setting "bDebugCombatTargetLocations:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b9d58[];
extern "C" void dtor_1417a1ac0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ae6c0() throw(...) {
    AddSetting<IniSettings>(DAT_1420b9d58);
    crt_atexit(dtor_1417a1ac0);
}
