// name: Setting_bDebugCombatAimLocations_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3f30 is the setting "bDebugCombatAimLocations:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3f30[];

extern "C" void sub_141790c30() {
    DestroySetting<IniSettings>(bDebugCombatAimLocations_Combat_Setting);
}
