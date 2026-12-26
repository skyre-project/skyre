// name: Setting_fPickNumMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fba0 is the setting "fPickNumMult")
#include "types/SettingInit.h"
extern "C" char desc_14209fba0[];
extern "C" void dtor_141754130();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002dac0() throw(...) {
    AddSetting<GameSettings>(desc_14209fba0);
    atexit(dtor_141754130);
}
