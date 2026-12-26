// name: Setting_bDebugCombatTargetLocations_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9d58 is the setting "bDebugCombatTargetLocations:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b9d58[];

extern "C" void sub_1417a1ac0() {
    DestroySetting<IniSettings>(DAT_1420b9d58);
}
