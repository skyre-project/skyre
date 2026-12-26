// name: Setting_fFriendHitTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f7e0 is the setting "fFriendHitTimer")
#include "types/SettingInit.h"
extern "C" char desc_14209f7e0[];
extern "C" void dtor_141753280();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002c340() throw(...) {
    AddSetting<GameSettings>(desc_14209f7e0);
    atexit(dtor_141753280);
}
