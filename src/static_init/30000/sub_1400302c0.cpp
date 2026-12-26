// name: Setting_fSneakEquippedWeightMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209eb98 is the setting "fSneakEquippedWeightMult")
#include "types/SettingInit.h"
extern "C" char desc_14209eb98[];
extern "C" void dtor_141755a30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400302c0() throw(...) {
    AddSetting<GameSettings>(desc_14209eb98);
    atexit(dtor_141755a30);
}
