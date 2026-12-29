// name: Setting_fCombatInventoryOptimalRangePercent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3410 is the setting "fCombatInventoryOptimalRangePercent")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3410[];

extern "C" void sub_14175d5a0() {
    DestroySetting<GameSettings>(fCombatInventoryOptimalRangePercent_Setting);
}
