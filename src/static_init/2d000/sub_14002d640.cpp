// name: Setting_fMagickaRegenDelayMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a12f8 is the setting "fMagickaRegenDelayMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a12f8[];
extern "C" void dtor_141753e60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002d640() throw(...) {
    AddSetting<GameSettings>(desc_1420a12f8);
    atexit(dtor_141753e60);
}
