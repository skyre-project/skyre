// name: Setting_fAIHeadTrackOffsetRandomValueMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a00c8 is the setting "fAIHeadTrackOffsetRandomValueMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a00c8[];

extern "C" void sub_14174fc70() {
    DestroySetting<GameSettings>(fAIHeadTrackOffsetRandomValueMax_Setting);
}
