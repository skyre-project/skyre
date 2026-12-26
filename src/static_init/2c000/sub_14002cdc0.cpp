// name: Setting_fJogInterpolationBetweenWalkAndRun_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a03e0 is the setting "fJogInterpolationBetweenWalkAndRun")
#include "types/SettingInit.h"
extern "C" char desc_1420a03e0[];
extern "C" void dtor_141753910();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002cdc0() throw(...) {
    AddSetting<GameSettings>(desc_1420a03e0);
    atexit(dtor_141753910);
}
