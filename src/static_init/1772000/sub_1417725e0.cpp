// name: Setting_fPersJokeAggr_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8058 is the setting "fPersJokeAggr")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8058[];

extern "C" void sub_1417725e0() {
    DestroySetting<GameSettings>(fPersJokeAggr_Setting);
}
