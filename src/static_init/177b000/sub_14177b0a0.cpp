// name: Setting_fStatsStarLookAtZ_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adb60 is the setting "fStatsStarLookAtZ")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420adb60[];

extern "C" void sub_14177b0a0() {
    DestroySetting<GameSettings>(fStatsStarLookAtZ_Setting);
}
