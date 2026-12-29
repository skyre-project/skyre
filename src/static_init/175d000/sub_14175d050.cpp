// name: Setting_fCombatInventoryDesiredRangeScoreMultMid_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a33e0 is the setting "fCombatInventoryDesiredRangeScoreMultMid")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a33e0[];

extern "C" void sub_14175d050() {
    DestroySetting<GameSettings>(fCombatInventoryDesiredRangeScoreMultMid_Setting);
}
