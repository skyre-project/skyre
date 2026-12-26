// name: Setting_bDebugCombatAttackRange_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3f60 is the setting "bDebugCombatAttackRange:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b3f60[];

extern "C" void sub_141790cd0() {
    DestroySetting<IniSettings>(DAT_1420b3f60);
}
