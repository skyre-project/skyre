// name: Setting_fTrackEyeXY_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0400 is the setting "fTrackEyeXY")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0400[];

extern "C" void sub_141789a30() {
    DestroySetting<GameSettings>(fTrackEyeXY_Setting);
}
