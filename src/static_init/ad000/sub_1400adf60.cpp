// name: Setting_bDebugCombatSearch_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b97b8 is the setting "bDebugCombatSearch:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b97b8[];
extern "C" void dtor_1417a14e0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400adf60() throw(...) {
    AddSetting<IniSettings>(bDebugCombatSearch_Combat_Setting);
    crt_atexit(dtor_1417a14e0);
}
