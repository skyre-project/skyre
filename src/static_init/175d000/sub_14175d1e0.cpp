// name: Setting_fCombatInventoryMaxRangeEquippedBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3380 is the setting "fCombatInventoryMaxRangeEquippedBonus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3380[];

extern "C" void sub_14175d1e0() {
    DestroySetting<GameSettings>(fCombatInventoryMaxRangeEquippedBonus_Setting);
}
