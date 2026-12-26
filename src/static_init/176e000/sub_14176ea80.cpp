// name: Setting_fConeProjectileForceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9d98 is the setting "fConeProjectileForceMult")
#include "types/SettingInit.h"
extern "C" char Setting_fConeProjectileForceMult[];

extern "C" void sub_14176ea80() {
    DestroySetting<GameSettings>(Setting_fConeProjectileForceMult);
}
