// name: Setting_fAIWanderDefaultMinDist_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fb40 is the setting "fAIWanderDefaultMinDist")
#include "types/SettingInit.h"
extern "C" char fAIWanderDefaultMinDist[];
extern "C" void dtor_141750f80();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140028b40() throw(...) {
    AddSetting<GameSettings>(fAIWanderDefaultMinDist);
    crt_atexit(dtor_141750f80);
}
