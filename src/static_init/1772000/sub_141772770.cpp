// name: Setting_fPersJokeResp_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a80a0 is the setting "fPersJokeResp")
#include "types/SettingInit.h"
extern "C" char DAT_1420a80a0[];

extern "C" void sub_141772770() {
    DestroySetting<GameSettings>(DAT_1420a80a0);
}
