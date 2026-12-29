// name: Setting_bDisableCombatDialogue_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9770 is the setting "bDisableCombatDialogue:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9770[];

extern "C" void sub_1417a13a0() {
    DestroySetting<IniSettings>(bDisableCombatDialogue_Combat_Setting);
}
