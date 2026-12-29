// name: Setting_fDebugCombatTextSize_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b9e18 is the setting "fDebugCombatTextSize:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9e18[];
extern "C" void dtor_1417a1d00();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400aeca0() throw(...) {
    AddSetting<IniSettings>(fDebugCombatTextSize_Combat_Setting);
    crt_atexit(dtor_1417a1d00);
}
