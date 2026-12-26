// name: Setting_bDebugCombatSearch_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b97b8 is the setting "bDebugCombatSearch:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b97b8[];

extern "C" void sub_1417a14e0() {
    DestroySetting<IniSettings>(DAT_1420b97b8);
}
