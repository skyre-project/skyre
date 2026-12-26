// name: Setting_fConeProjectileEnvironmentDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9df8 is the setting "fConeProjectileEnvironmentDistance")
#include "types/SettingInit.h"
extern "C" char Setting_fConeProjectileEnvironmentDistance[];
extern "C" void dtor_14176e990();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400578f0() throw(...) {
    AddSetting<GameSettings>(Setting_fConeProjectileEnvironmentDistance);
    atexit(dtor_14176e990);
}
