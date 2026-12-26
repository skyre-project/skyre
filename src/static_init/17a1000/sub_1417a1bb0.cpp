// name: Setting_bDebugCombatThreats_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9dc8 is the setting "bDebugCombatThreats:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b9dc8[];

extern "C" void sub_1417a1bb0() {
    DestroySetting<IniSettings>(DAT_1420b9dc8);
}
