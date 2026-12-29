// name: Setting_bDebugCombatTargets_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3f48 is the setting "bDebugCombatTargets:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3f48[];

extern "C" void sub_141790d20() {
    DestroySetting<IniSettings>(bDebugCombatTargets_Combat_Setting);
}
