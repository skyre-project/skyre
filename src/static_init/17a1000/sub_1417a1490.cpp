// name: Setting_bDebugCombatGroups_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9788 is the setting "bDebugCombatGroups:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b9788[];

extern "C" void sub_1417a1490() {
    DestroySetting<IniSettings>(DAT_1420b9788);
}
