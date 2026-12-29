// name: Setting_fHeadTrackSpeedMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0158 is the setting "fHeadTrackSpeedMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0158[];

extern "C" void sub_141753500() {
    DestroySetting<GameSettings>(fHeadTrackSpeedMin_Setting);
}
