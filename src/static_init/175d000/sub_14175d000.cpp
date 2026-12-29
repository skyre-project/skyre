// name: Setting_fCombatInventoryDesiredRangeScoreMultMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a33f8 is the setting "fCombatInventoryDesiredRangeScoreMultMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a33f8[];

extern "C" void sub_14175d000() {
    DestroySetting<GameSettings>(fCombatInventoryDesiredRangeScoreMultMax_Setting);
}
