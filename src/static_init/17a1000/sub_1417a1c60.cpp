// name: Setting_bDebugCombatTextColorDark_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9e00 is the setting "bDebugCombatTextColorDark:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b9e00[];

extern "C" void sub_1417a1c60() {
    DestroySetting<IniSettings>(DAT_1420b9e00);
}
