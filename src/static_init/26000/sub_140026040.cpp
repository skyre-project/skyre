// name: Setting_fAICommentTimeWindow_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fae0 is the setting "fAICommentTimeWindow")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fae0[];
extern "C" void dtor_14174f4a0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140026040() throw(...) {
    AddSetting<GameSettings>(fAICommentTimeWindow_Setting);
    crt_atexit(dtor_14174f4a0);
}
