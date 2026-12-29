// name: Setting_sExplosionSplashParticles_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9cd8 is the setting "sExplosionSplashParticles")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9cd8[];

extern "C" void sub_141776f00() {
    DestroySetting<GameSettings>(sExplosionSplashParticles_Setting);
}
