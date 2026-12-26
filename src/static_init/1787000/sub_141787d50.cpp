// name: Setting_sStatsNextRank_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aebb0 is the setting "sStatsNextRank")
#include "types/SettingInit.h"
extern "C" char DAT_1420aebb0[];

extern "C" void sub_141787d50() {
    DestroySetting<GameSettings>(DAT_1420aebb0);
}
