// name: Setting_bDebugCombatThreats_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b9dc8 is the setting "bDebugCombatThreats:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9dc8[];
extern "C" void dtor_1417a1bb0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ae9d0() throw(...) {
    AddSetting<IniSettings>(bDebugCombatThreats_Combat_Setting);
    crt_atexit(dtor_1417a1bb0);
}
