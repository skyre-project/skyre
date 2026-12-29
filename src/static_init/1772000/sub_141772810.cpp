// name: Setting_fPersJokeWillp_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a80e8 is the setting "fPersJokeWillp")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a80e8[];

extern "C" void sub_141772810() {
    DestroySetting<GameSettings>(fPersJokeWillp_Setting);
}
