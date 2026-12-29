// name: Setting_bDebugCombatThreats_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9dc8 is the setting "bDebugCombatThreats:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9dc8[];

extern "C" void sub_1417a1bb0() {
    DestroySetting<IniSettings>(bDebugCombatThreats_Combat_Setting);
}
