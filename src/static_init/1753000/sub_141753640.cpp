// name: Setting_fIdleChatterCommentTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fa50 is the setting "fIdleChatterCommentTimer")
#include "types/SettingInit.h"
extern "C" char DAT_14209fa50[];

extern "C" void sub_141753640() {
    DestroySetting<GameSettings>(DAT_14209fa50);
}
