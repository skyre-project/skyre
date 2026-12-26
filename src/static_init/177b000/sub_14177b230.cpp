// name: Setting_fStatsStarZInitialOffset_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adad0 is the setting "fStatsStarZInitialOffset")
#include "types/SettingInit.h"
extern "C" char DAT_1420adad0[];

extern "C" void sub_14177b230() {
    DestroySetting<GameSettings>(DAT_1420adad0);
}
