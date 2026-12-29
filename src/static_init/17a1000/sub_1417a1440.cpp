// name: Setting_bDebugCombatGroups2_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b97a0 is the setting "bDebugCombatGroups2:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b97a0[];

extern "C" void sub_1417a1440() {
    DestroySetting<IniSettings>(bDebugCombatGroups2_Combat_Setting);
}
