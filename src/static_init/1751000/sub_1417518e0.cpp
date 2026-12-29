// name: Setting_fBumpReactionSmallWaitTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0f38 is the setting "fBumpReactionSmallWaitTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0f38[];

extern "C" void sub_1417518e0() {
    DestroySetting<GameSettings>(fBumpReactionSmallWaitTimer_Setting);
}
