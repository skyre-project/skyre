// name: Setting_fAIConversationExploreTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0338 is the setting "fAIConversationExploreTime")
#include "types/SettingInit.h"
extern "C" char Setting_fAIConversationExploreTime[];

extern "C" void sub_14174f4f0() {
    DestroySetting<GameSettings>(Setting_fAIConversationExploreTime);
}
