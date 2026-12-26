// name: Setting_fStatsStarZIncrement_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adab8 is the setting "fStatsStarZIncrement")
#include "types/SettingInit.h"
extern "C" char DAT_1420adab8[];

extern "C" void sub_14177b1e0() {
    DestroySetting<GameSettings>(DAT_1420adab8);
}
