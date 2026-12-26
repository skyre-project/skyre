// name: Setting_fRandomSceneAgainMaxTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f978 is the setting "fRandomSceneAgainMaxTime")
#include "types/SettingInit.h"
extern "C" char DAT_14209f978[];

extern "C" void sub_141754810() {
    DestroySetting<GameSettings>(DAT_14209f978);
}
