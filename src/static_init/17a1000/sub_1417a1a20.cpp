// name: Setting_bDebugCombat_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b9d28 is the setting "bDebugCombat:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9d28[];

extern "C" void sub_1417a1a20() {
    DestroySetting<IniSettings>(bDebugCombat_Combat_Setting);
}
