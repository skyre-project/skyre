// name: Setting_fCombatInventoryRangedScoreMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a34a0 is the setting "fCombatInventoryRangedScoreMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a34a0[];

extern "C" void sub_14175d5f0() {
    DestroySetting<GameSettings>(fCombatInventoryRangedScoreMult_Setting);
}
