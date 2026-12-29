// name: Setting_bVATSMultipleCombatants_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7838 is the setting "bVATSMultipleCombatants:VATS")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7838[];

extern "C" void sub_14179cff0() {
    DestroySetting<IniSettings>(bVATSMultipleCombatants_VATS_Setting);
}
