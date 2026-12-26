// name: Setting_bDebugCombatGroups2_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b97a0 is the setting "bDebugCombatGroups2:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b97a0[];
extern "C" void dtor_1417a1440();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ade80() throw(...) {
    AddSetting<IniSettings>(DAT_1420b97a0);
    crt_atexit(dtor_1417a1440);
}
