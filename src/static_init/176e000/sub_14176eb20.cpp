// name: Setting_fConeProjectileForceMultLinear_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9db0 is the setting "fConeProjectileForceMultLinear")
#include "types/SettingInit.h"
extern "C" char Setting_fConeProjectileForceMultLinear[];

extern "C" void sub_14176eb20() {
    DestroySetting<GameSettings>(Setting_fConeProjectileForceMultLinear);
}
