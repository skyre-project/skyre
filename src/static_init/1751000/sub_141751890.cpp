// name: Setting_fBumpReactionSmallDelayTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0f20 is the setting "fBumpReactionSmallDelayTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0f20[];

extern "C" void sub_141751890() {
    DestroySetting<GameSettings>(fBumpReactionSmallDelayTime_Setting);
}
