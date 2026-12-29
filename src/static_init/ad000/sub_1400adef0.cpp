// name: Setting_bDebugCombatGroups_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b9788 is the setting "bDebugCombatGroups:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9788[];
extern "C" void dtor_1417a1490();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400adef0() throw(...) {
    AddSetting<IniSettings>(bDebugCombatGroups_Combat_Setting);
    crt_atexit(dtor_1417a1490);
}
