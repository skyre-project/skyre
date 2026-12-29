// name: Setting_fAISocialTimerForConversationsMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f8e8 is the setting "fAISocialTimerForConversationsMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f8e8[];

extern "C" void sub_141750990() {
    DestroySetting<GameSettings>(fAISocialTimerForConversationsMin_Setting);
}
