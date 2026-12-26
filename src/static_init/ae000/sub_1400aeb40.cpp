// name: Setting_bDebugCombatProjectileLOS_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b9e30 is the setting "bDebugCombatProjectileLOS:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b9e30[];
extern "C" void dtor_1417a1c10();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400aeb40() throw(...) {
    AddSetting<IniSettings>(DAT_1420b9e30);
    crt_atexit(dtor_1417a1c10);
}
