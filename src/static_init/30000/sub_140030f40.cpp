// name: Setting_fSummonedCreatureMaxFollowDist_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0e18 is the setting "fSummonedCreatureMaxFollowDist")
#include "types/SettingInit.h"
extern "C" char desc_1420a0e18[];
extern "C" void dtor_141756200();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140030f40() throw(...) {
    AddSetting<GameSettings>(desc_1420a0e18);
    atexit(dtor_141756200);
}
