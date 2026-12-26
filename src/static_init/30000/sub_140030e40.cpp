// name: Setting_fStaminaRegenDelayMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a12e0 is the setting "fStaminaRegenDelayMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a12e0[];
extern "C" void dtor_141756160();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140030e40() throw(...) {
    AddSetting<GameSettings>(desc_1420a12e0);
    atexit(dtor_141756160);
}
