// name: Setting_fExplosionSplashRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9cf0 is the setting "fExplosionSplashRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9cf0[];

extern "C" void sub_14176fd90() {
    DestroySetting<GameSettings>(fExplosionSplashRadius_Setting);
}
