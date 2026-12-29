// name: Setting_fAICommentTimeWindow_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fae0 is the setting "fAICommentTimeWindow")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fae0[];

extern "C" void sub_14174f4a0() {
    DestroySetting<GameSettings>(fAICommentTimeWindow_Setting);
}
