// name: Setting_fAISpectatorCommentTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f9f0 is the setting "fAISpectatorCommentTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f9f0[];
extern "C" void dtor_141750ad0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400283c0() throw(...) {
    AddSetting<GameSettings>(fAISpectatorCommentTimer_Setting);
    crt_atexit(dtor_141750ad0);
}
