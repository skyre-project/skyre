// name: Setting_fConeProjectileForceMultAngular_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9dc8 is the setting "fConeProjectileForceMultAngular")
#include "types/SettingInit.h"
extern "C" char Setting_fConeProjectileForceMultAngular[];

extern "C" void sub_14176ead0() {
    DestroySetting<GameSettings>(Setting_fConeProjectileForceMultAngular);
}
