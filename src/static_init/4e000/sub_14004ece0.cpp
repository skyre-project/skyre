// name: Setting_fProjectileCollisionImpulseScale_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6420 is the setting "fProjectileCollisionImpulseScale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6420[];
extern "C" void dtor_141768f90();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004ece0() throw(...) {
    AddSetting<GameSettings>(fProjectileCollisionImpulseScale_Setting);
    crt_atexit(dtor_141768f90);
}
