// name: Setting_fSneakRunningMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ebe0 is the setting "fSneakRunningMult")
#include "types/SettingInit.h"
extern "C" char desc_14209ebe0[];
extern "C" void dtor_141755d50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400307c0() throw(...) {
    AddSetting<GameSettings>(desc_14209ebe0);
    atexit(dtor_141755d50);
}
