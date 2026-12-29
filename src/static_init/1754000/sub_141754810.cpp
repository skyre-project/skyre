// name: Setting_fRandomSceneAgainMaxTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f978 is the setting "fRandomSceneAgainMaxTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f978[];

extern "C" void sub_141754810() {
    DestroySetting<GameSettings>(fRandomSceneAgainMaxTime_Setting);
}
