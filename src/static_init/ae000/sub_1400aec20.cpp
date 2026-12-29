// name: Setting_fDebugCombatProjectileLOSTime_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b9e48 is the setting "fDebugCombatProjectileLOSTime:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9e48[];
extern "C" void dtor_1417a1cb0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400aec20() throw(...) {
    AddSetting<IniSettings>(fDebugCombatProjectileLOSTime_Combat_Setting);
    crt_atexit(dtor_1417a1cb0);
}
