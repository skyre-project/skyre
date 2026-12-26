// name: Setting_fSneakLightMoveMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ecd0 is the setting "fSneakLightMoveMult")
#include "types/SettingInit.h"
extern "C" char desc_14209ecd0[];
extern "C" void dtor_141755b70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400304c0() throw(...) {
    AddSetting<GameSettings>(desc_14209ecd0);
    atexit(dtor_141755b70);
}
