// name: Setting_fHeadTrackSpeedMaxAngle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a01a0 is the setting "fHeadTrackSpeedMaxAngle")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a01a0[];

extern "C" void sub_1417534b0() {
    DestroySetting<GameSettings>(fHeadTrackSpeedMaxAngle_Setting);
}
