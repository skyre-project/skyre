// name: Setting_fCombatInventoryMaxRangeScoreMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3398 is the setting "fCombatInventoryMaxRangeScoreMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3398[];

extern "C" void sub_14175d230() {
    DestroySetting<GameSettings>(fCombatInventoryMaxRangeScoreMult_Setting);
}
