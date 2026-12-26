// name: Setting_fIdleChatterCommentTimerMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fa68 is the setting "fIdleChatterCommentTimerMax")
#include "types/SettingInit.h"
extern "C" char desc_14209fa68[];
extern "C" void dtor_141753690();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002c9c0() throw(...) {
    AddSetting<GameSettings>(desc_14209fa68);
    atexit(dtor_141753690);
}
