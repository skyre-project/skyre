// name: Setting_fPersJokeIntel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a80d0 is the setting "fPersJokeIntel")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a80d0[];

extern "C" void sub_1417726d0() {
    DestroySetting<GameSettings>(fPersJokeIntel_Setting);
}
