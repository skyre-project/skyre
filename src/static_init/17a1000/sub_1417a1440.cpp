// name: Setting_bDebugCombatGroups2_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b97a0 is the setting "bDebugCombatGroups2:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b97a0[];

extern "C" void sub_1417a1440() {
    DestroySetting<IniSettings>(DAT_1420b97a0);
}
