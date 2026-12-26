// name: Setting_fConeProjectileEnvironmentTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9de0 is the setting "fConeProjectileEnvironmentTimer")
#include "types/SettingInit.h"
extern "C" char Setting_fConeProjectileEnvironmentTimer[];

extern "C" void sub_14176e9e0() {
    DestroySetting<GameSettings>(Setting_fConeProjectileEnvironmentTimer);
}
