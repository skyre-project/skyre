// name: Setting_fAIHeadTrackStayInOffsetMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0098 is the setting "fAIHeadTrackStayInOffsetMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0098[];

extern "C" void sub_14174fdb0() {
    DestroySetting<GameSettings>(fAIHeadTrackStayInOffsetMax_Setting);
}
