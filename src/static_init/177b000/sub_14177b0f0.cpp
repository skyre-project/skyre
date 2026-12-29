// name: Setting_fStatsStarScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adb78 is the setting "fStatsStarScale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420adb78[];

extern "C" void sub_14177b0f0() {
    DestroySetting<GameSettings>(fStatsStarScale_Setting);
}
