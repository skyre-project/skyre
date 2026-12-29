// name: Setting_bDebugCombatDetection_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b97d0 is the setting "bDebugCombatDetection:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b97d0[];
extern "C" void dtor_1417a13f0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ade10() throw(...) {
    AddSetting<IniSettings>(bDebugCombatDetection_Combat_Setting);
    crt_atexit(dtor_1417a13f0);
}
