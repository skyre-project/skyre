// name: Setting_fPersJokeConf_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8070 is the setting "fPersJokeConf")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8070[];

extern "C" void sub_141772630() {
    DestroySetting<GameSettings>(fPersJokeConf_Setting);
}
