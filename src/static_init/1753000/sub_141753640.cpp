// name: Setting_fIdleChatterCommentTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fa50 is the setting "fIdleChatterCommentTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fa50[];

extern "C" void sub_141753640() {
    DestroySetting<GameSettings>(fIdleChatterCommentTimer_Setting);
}
