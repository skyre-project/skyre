// name: Setting_fStatsHealthLevelMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8ef8 is the setting "fStatsHealthLevelMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8ef8[];

extern "C" void sub_141774390() {
    DestroySetting<GameSettings>(DAT_1420a8ef8);
}
