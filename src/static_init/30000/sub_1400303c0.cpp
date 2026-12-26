// name: Setting_fSneakFlyingDistanceMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209eda8 is the setting "fSneakFlyingDistanceMult")
#include "types/SettingInit.h"
extern "C" char desc_14209eda8[];
extern "C" void dtor_141755ad0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400303c0() throw(...) {
    AddSetting<GameSettings>(desc_14209eda8);
    atexit(dtor_141755ad0);
}
