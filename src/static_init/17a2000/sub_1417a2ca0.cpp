// name: Setting_bCombatPathSprinting_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9fd8 is the setting "bCombatPathSprinting:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b9fd8[];

extern "C" void sub_1417a2ca0() {
    DestroySetting<IniSettings>(DAT_1420b9fd8);
}
