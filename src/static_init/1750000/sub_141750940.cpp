// name: Setting_fAISocialTimerForConversationsMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f8d0 is the setting "fAISocialTimerForConversationsMax")
#include "types/SettingInit.h"
extern "C" char DAT_14209f8d0[];

extern "C" void sub_141750940() {
    DestroySetting<GameSettings>(DAT_14209f8d0);
}
