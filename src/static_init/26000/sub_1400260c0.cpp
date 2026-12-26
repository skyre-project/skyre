// name: Setting_fAIConversationExploreTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0338 is the setting "fAIConversationExploreTime")
#include "types/SettingInit.h"
extern "C" char Setting_fAIConversationExploreTime[];
extern "C" void dtor_14174f4f0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400260c0() throw(...) {
    AddSetting<GameSettings>(Setting_fAIConversationExploreTime);
    crt_atexit(dtor_14174f4f0);
}
