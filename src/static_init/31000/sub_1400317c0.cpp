// name: Setting_fTeammateAggroOnDistancefromPlayer_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f630 is the setting "fTeammateAggroOnDistancefromPlayer")
#include "types/SettingInit.h"
extern "C" char desc_14209f630[];
extern "C" void dtor_141756750();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400317c0() throw(...) {
    AddSetting<GameSettings>(desc_14209f630);
    atexit(dtor_141756750);
}
