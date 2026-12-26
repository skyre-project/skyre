// name: Setting_fConeProjectileForceMultLinear_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9db0 is the setting "fConeProjectileForceMultLinear")
#include "types/SettingInit.h"
extern "C" char Setting_fConeProjectileForceMultLinear[];
extern "C" void dtor_14176eb20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140057b70() throw(...) {
    AddSetting<GameSettings>(Setting_fConeProjectileForceMultLinear);
    atexit(dtor_14176eb20);
}
