// name: Setting_fAISocialTimerForConversationsMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f8d0 is the setting "fAISocialTimerForConversationsMax")
#include "types/SettingInit.h"
extern "C" char DAT_14209f8d0[];
extern "C" void dtor_141750940();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140028140() throw(...) {
    AddSetting<GameSettings>(DAT_14209f8d0);
    crt_atexit(dtor_141750940);
}
