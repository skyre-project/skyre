// name: Setting_fStatsStarScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adb78 is the setting "fStatsStarScale")
#include "types/SettingInit.h"
extern "C" char DAT_1420adb78[];

extern "C" void sub_14177b0f0() {
    DestroySetting<GameSettings>(DAT_1420adb78);
}
