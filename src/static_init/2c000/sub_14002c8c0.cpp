// name: Setting_fHealthRegenDelayMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a12c8 is the setting "fHealthRegenDelayMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a12c8[];
extern "C" void dtor_1417535f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002c8c0() throw(...) {
    AddSetting<GameSettings>(desc_1420a12c8);
    atexit(dtor_1417535f0);
}
