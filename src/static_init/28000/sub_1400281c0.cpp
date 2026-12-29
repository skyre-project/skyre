// name: Setting_fAISocialTimerForConversationsMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f8e8 is the setting "fAISocialTimerForConversationsMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f8e8[];
extern "C" void dtor_141750990();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400281c0() throw(...) {
    AddSetting<GameSettings>(fAISocialTimerForConversationsMin_Setting);
    crt_atexit(dtor_141750990);
}
