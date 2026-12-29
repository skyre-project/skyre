// name: Setting_bDebugCombatDetection_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b97d0 is the setting "bDebugCombatDetection:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b97d0[];

extern "C" void sub_1417a13f0() {
    DestroySetting<IniSettings>(bDebugCombatDetection_Combat_Setting);
}
