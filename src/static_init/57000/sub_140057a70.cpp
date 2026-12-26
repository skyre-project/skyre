// name: Setting_fConeProjectileForceMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9d98 is the setting "fConeProjectileForceMult")
#include "types/SettingInit.h"
extern "C" char Setting_fConeProjectileForceMult[];
extern "C" void dtor_14176ea80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140057a70() throw(...) {
    AddSetting<GameSettings>(Setting_fConeProjectileForceMult);
    atexit(dtor_14176ea80);
}
