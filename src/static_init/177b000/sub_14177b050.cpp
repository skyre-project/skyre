// name: Setting_fStatsStarLookAtY_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adb48 is the setting "fStatsStarLookAtY")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420adb48[];

extern "C" void sub_14177b050() {
    DestroySetting<GameSettings>(fStatsStarLookAtY_Setting);
}
