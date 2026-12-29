// name: Setting_bDebugCombatProjectileLOS_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9e30 is the setting "bDebugCombatProjectileLOS:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9e30[];

extern "C" void sub_1417a1c10() {
    DestroySetting<IniSettings>(bDebugCombatProjectileLOS_Combat_Setting);
}
