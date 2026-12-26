// name: Setting_fConeProjectileEnvironmentDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9df8 is the setting "fConeProjectileEnvironmentDistance")
#include "types/SettingInit.h"
extern "C" char Setting_fConeProjectileEnvironmentDistance[];

extern "C" void sub_14176e990() {
    DestroySetting<GameSettings>(Setting_fConeProjectileEnvironmentDistance);
}
