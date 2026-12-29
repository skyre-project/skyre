// name: Setting_fHeadTrackSpeedMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0170 is the setting "fHeadTrackSpeedMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0170[];

extern "C" void sub_141753460() {
    DestroySetting<GameSettings>(fHeadTrackSpeedMax_Setting);
}
