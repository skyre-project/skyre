// name: Setting_fConeProjectileForceBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9d80 is the setting "fConeProjectileForceBase")
#include "types/SettingInit.h"
extern "C" char Setting_fConeProjectileForceBase[];

extern "C" void sub_14176ea30() {
    DestroySetting<GameSettings>(Setting_fConeProjectileForceBase);
}
