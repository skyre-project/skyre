// name: Setting_iMaxHiPerfCombatCount_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6950 is the setting "iMaxHiPerfCombatCount:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6950[];

extern "C" void sub_141799580() {
    DestroySetting<IniSettings>(iMaxHiPerfCombatCount_Combat_Setting);
}
