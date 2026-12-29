// name: Setting_fAIHeadTrackResetPositionTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0068 is the setting "fAIHeadTrackResetPositionTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0068[];

extern "C" void sub_14174fd60() {
    DestroySetting<GameSettings>(fAIHeadTrackResetPositionTimer_Setting);
}
