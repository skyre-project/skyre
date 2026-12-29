// name: Setting_iMaxHiPerfCombatCount_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6950 is the setting "iMaxHiPerfCombatCount:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6950[];
extern "C" void dtor_141799580();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a22b0() throw(...) {
    AddSetting<IniSettings>(iMaxHiPerfCombatCount_Combat_Setting);
    atexit(dtor_141799580);
}
