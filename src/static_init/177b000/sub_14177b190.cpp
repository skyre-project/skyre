// name: Setting_fStatsStarYIncrement_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adaa0 is the setting "fStatsStarYIncrement")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420adaa0[];

extern "C" void sub_14177b190() {
    DestroySetting<GameSettings>(fStatsStarYIncrement_Setting);
}
