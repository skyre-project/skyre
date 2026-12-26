// name: Setting_fConeProjectileForceBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9d80 is the setting "fConeProjectileForceBase")
#include "types/SettingInit.h"
extern "C" char Setting_fConeProjectileForceBase[];
extern "C" void dtor_14176ea30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400579f0() throw(...) {
    AddSetting<GameSettings>(Setting_fConeProjectileForceBase);
    atexit(dtor_14176ea30);
}
