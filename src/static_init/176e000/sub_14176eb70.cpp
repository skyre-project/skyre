// name: Setting_fConeProjectileWaterScaleMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9e10 is the setting "fConeProjectileWaterScaleMult")
#include "types/SettingInit.h"
extern "C" char Setting_fConeProjectileWaterScaleMult[];

extern "C" void sub_14176eb70() {
    DestroySetting<GameSettings>(Setting_fConeProjectileWaterScaleMult);
}
