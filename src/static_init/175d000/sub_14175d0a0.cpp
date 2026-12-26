// name: Setting_fCombatInventoryDesiredRangeScoreMultMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a33c8 is the setting "fCombatInventoryDesiredRangeScoreMultMin")
#include "types/SettingInit.h"
extern "C" char DAT_1420a33c8[];

extern "C" void sub_14175d0a0() {
    DestroySetting<GameSettings>(DAT_1420a33c8);
}
