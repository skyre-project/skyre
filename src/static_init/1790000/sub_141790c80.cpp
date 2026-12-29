// name: Setting_bDebugCombatArea_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3f00 is the setting "bDebugCombatArea:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3f00[];

extern "C" void sub_141790c80() {
    DestroySetting<IniSettings>(bDebugCombatArea_Combat_Setting);
}
