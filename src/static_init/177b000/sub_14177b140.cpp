// name: Setting_fStatsStarXIncrement_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ada88 is the setting "fStatsStarXIncrement")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ada88[];

extern "C" void sub_14177b140() {
    DestroySetting<GameSettings>(fStatsStarXIncrement_Setting);
}
