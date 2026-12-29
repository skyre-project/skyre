// name: Setting_fStatsHealthLevelMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8ef8 is the setting "fStatsHealthLevelMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8ef8[];

extern "C" void sub_141774390() {
    DestroySetting<GameSettings>(fStatsHealthLevelMult_Setting);
}
