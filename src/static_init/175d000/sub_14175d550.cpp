// name: Setting_fCombatInventoryMinRangeUnequippedBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3368 is the setting "fCombatInventoryMinRangeUnequippedBonus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3368[];

extern "C" void sub_14175d550() {
    DestroySetting<GameSettings>(fCombatInventoryMinRangeUnequippedBonus_Setting);
}
