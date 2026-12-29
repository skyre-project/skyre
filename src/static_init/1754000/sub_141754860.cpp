// name: Setting_fRandomSceneAgainMinTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f960 is the setting "fRandomSceneAgainMinTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f960[];

extern "C" void sub_141754860() {
    DestroySetting<GameSettings>(fRandomSceneAgainMinTime_Setting);
}
