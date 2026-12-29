// name: Setting_fDebugCombatProjectileLOSTime_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9e48 is the setting "fDebugCombatProjectileLOSTime:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9e48[];

extern "C" void sub_1417a1cb0() {
    DestroySetting<IniSettings>(fDebugCombatProjectileLOSTime_Combat_Setting);
}
