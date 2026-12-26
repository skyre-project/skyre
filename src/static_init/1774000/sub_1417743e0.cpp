// name: Setting_fStatsHealthStartMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8ee0 is the setting "fStatsHealthStartMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8ee0[];

extern "C" void sub_1417743e0() {
    DestroySetting<GameSettings>(DAT_1420a8ee0);
}
