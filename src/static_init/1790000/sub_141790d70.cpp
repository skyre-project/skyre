// name: Setting_bDebugCombatUnreachableLocations_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3f18 is the setting "bDebugCombatUnreachableLocations:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3f18[];

extern "C" void sub_141790d70() {
    DestroySetting<IniSettings>(bDebugCombatUnreachableLocations_Combat_Setting);
}
