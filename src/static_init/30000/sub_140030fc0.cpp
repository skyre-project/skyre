// name: Setting_fSummonedCreatureMinFollowDist_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0e00 is the setting "fSummonedCreatureMinFollowDist")
#include "types/SettingInit.h"
extern "C" char desc_1420a0e00[];
extern "C" void dtor_141756250();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140030fc0() throw(...) {
    AddSetting<GameSettings>(desc_1420a0e00);
    atexit(dtor_141756250);
}
