// name: Setting_bDebugCombatAttackRange_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3f60 is the setting "bDebugCombatAttackRange:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3f60[];

extern "C" void sub_141790cd0() {
    DestroySetting<IniSettings>(bDebugCombatAttackRange_Combat_Setting);
}
