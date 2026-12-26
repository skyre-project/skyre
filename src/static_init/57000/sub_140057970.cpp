// name: Setting_fConeProjectileEnvironmentTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9de0 is the setting "fConeProjectileEnvironmentTimer")
#include "types/SettingInit.h"
extern "C" char Setting_fConeProjectileEnvironmentTimer[];
extern "C" void dtor_14176e9e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140057970() throw(...) {
    AddSetting<GameSettings>(Setting_fConeProjectileEnvironmentTimer);
    atexit(dtor_14176e9e0);
}
