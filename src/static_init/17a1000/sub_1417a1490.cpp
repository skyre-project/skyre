// name: Setting_bDebugCombatGroups_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9788 is the setting "bDebugCombatGroups:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9788[];

extern "C" void sub_1417a1490() {
    DestroySetting<IniSettings>(bDebugCombatGroups_Combat_Setting);
}
