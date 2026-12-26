// name: Setting_fSneakStealthBoyMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209edd8 is the setting "fSneakStealthBoyMult")
#include "types/SettingInit.h"
extern "C" char desc_14209edd8[];
extern "C" void dtor_141755f80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140030b40() throw(...) {
    AddSetting<GameSettings>(desc_14209edd8);
    atexit(dtor_141755f80);
}
