// name: Setting_fDebugCombatTextSize_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9e18 is the setting "fDebugCombatTextSize:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b9e18[];

extern "C" void sub_1417a1d00() {
    DestroySetting<IniSettings>(DAT_1420b9e18);
}
