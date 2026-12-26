// name: Setting_bCombatPathSmoothing_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9fc0 is the setting "bCombatPathSmoothing:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b9fc0[];

extern "C" void sub_1417a2bc0() {
    DestroySetting<IniSettings>(DAT_1420b9fc0);
}
