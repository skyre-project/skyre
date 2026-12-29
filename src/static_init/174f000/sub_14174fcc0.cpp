// name: Setting_fAIHeadTrackOffsetRandomValueMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a00b0 is the setting "fAIHeadTrackOffsetRandomValueMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a00b0[];

extern "C" void sub_14174fcc0() {
    DestroySetting<GameSettings>(fAIHeadTrackOffsetRandomValueMin_Setting);
}
