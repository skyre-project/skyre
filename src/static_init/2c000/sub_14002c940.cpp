// name: Setting_fIdleChatterCommentTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fa50 is the setting "fIdleChatterCommentTimer")
#include "types/SettingInit.h"
extern "C" char desc_14209fa50[];
extern "C" void dtor_141753640();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002c940() throw(...) {
    AddSetting<GameSettings>(desc_14209fa50);
    atexit(dtor_141753640);
}
