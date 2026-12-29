// name: Setting_fHeadTrackSpeedMinAngle_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0188 is the setting "fHeadTrackSpeedMinAngle")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0188[];

extern "C" void sub_141753550() {
    DestroySetting<GameSettings>(fHeadTrackSpeedMinAngle_Setting);
}
