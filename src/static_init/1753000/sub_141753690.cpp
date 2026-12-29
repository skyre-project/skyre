// name: Setting_fIdleChatterCommentTimerMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fa68 is the setting "fIdleChatterCommentTimerMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fa68[];

extern "C" void sub_141753690() {
    DestroySetting<GameSettings>(fIdleChatterCommentTimerMax_Setting);
}
