// name: Setting_fSneakLightRunMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ece8 is the setting "fSneakLightRunMult")
#include "types/SettingInit.h"
extern "C" char desc_14209ece8[];
extern "C" void dtor_141755c10();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400305c0() throw(...) {
    AddSetting<GameSettings>(desc_14209ece8);
    atexit(dtor_141755c10);
}
